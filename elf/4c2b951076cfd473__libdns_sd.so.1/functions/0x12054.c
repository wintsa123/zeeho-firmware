// 功能：实现 DNSServiceProcessResult：解析输入并执行相应处理流程；调用 syslog、FUN_00011510、ConvertHeaderBytes、malloc、free，使用字符串 "dnssd_clientstub DNSServiceProcessResult call…"，并访问全局量 LAB_000121b0，根据条件分支处理。
// 名称：DNSServiceProcessResult
// 地址：0x12054
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

undefined4 DNSServiceProcessResult(int param_1)

{
  size_t sVar1;
  int iVar2;
  void *__ptr;
  __fd_mask *__readfds;
  uint uVar3;
  __fd_mask *p_Var4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint local_d8;
  void *local_d4;
  timeval local_d0;
  int local_c8;
  size_t local_c4;
  uint local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  fd_set fStack_a0;

  local_d8 = 0;
  if (param_1 == 0) {
    uVar7 = 0xfffefffc;
    syslog(4,"dnssd_clientstub DNSServiceProcessResult called with NULL DNSServiceRef");
  }
  else {
    uVar5 = *(uint *)(param_1 + 8);
    if (((int)uVar5 < 0) || ((uVar5 ^ *(uint *)(param_1 + 0xc)) != 0x12345678)) {
      syslog(4,
             "dnssd_clientstub DNSServiceProcessResult called with invalid DNSServiceRef %p %08X %08X"
             ,param_1,uVar5,*(uint *)(param_1 + 0xc));
    }
    else if (*(int *)(param_1 + 4) == 0) {
      if (*(int *)(param_1 + 0x28) != 0) {
        do {
          iVar2 = FUN_00011510(*(undefined4 *)(param_1 + 8),&local_c8,0x1c);
          if (iVar2 == -1) {
            *(undefined4 *)(param_1 + 0x28) = 0;
            return 0xfffeffe5;
          }
          if (iVar2 == -2) {
            if (local_d8 == 0) {
              return 0;
            }
            if (*(uint *)(param_1 + 0x20) < 100) {
              *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) + 1;
              syslog(4,
                     "dnssd_clientstub DNSServiceProcessResult error: select indicated data was waiting but read_all returned EWOULDBLOCK"
                    );
            }
            return 0;
          }
          ConvertHeaderBytes(&local_c8);
          sVar1 = local_c4;
          if (local_c8 != 1) {
            syslog(4,
                   "dnssd_clientstub DNSServiceProcessResult daemon version %d does not match client version %d"
                   ,local_c8,1);
            *(undefined4 *)(param_1 + 0x28) = 0;
            return 0xfffefff1;
          }
          __ptr = malloc(local_c4);
          if (__ptr == (void *)0x0) {
            return 0xfffefffd;
          }
          iVar2 = FUN_00011510(*(undefined4 *)(param_1 + 8),__ptr,sVar1);
          if (iVar2 < 0) {
            *(undefined4 *)(param_1 + 0x28) = 0;
            free(__ptr);
            return 0xfffeffe5;
          }
          local_d4 = __ptr;
          local_ac = get_uint32(&local_d4,local_c4 + (int)__ptr);
          local_a8 = get_uint32(&local_d4,local_c4 + (int)__ptr);
          local_a4 = get_uint32(&local_d4,local_c4 + (int)__ptr);
          uVar5 = *(uint *)(param_1 + 8);
          iVar2 = 0;
          local_d0.tv_sec = 0;
          local_d0.tv_usec = 0;
          if ((int)uVar5 < 0x400) {
            __readfds = fStack_a0.fds_bits;
            p_Var4 = __readfds;
            do {
              iVar2 = iVar2 + 1;
              *p_Var4 = 0;
              p_Var4 = p_Var4 + 1;
            } while (iVar2 != 0x20);
LAB_000121b0:
            uVar6 = uVar5;
            if ((int)uVar5 < 0) {
              uVar6 = uVar5 + 0x1f;
            }
            uVar3 = uVar5 & 0x1f;
            if (-1 < (int)-uVar5) {
              uVar3 = -(-uVar5 & 0x1f);
            }
            __readfds[(int)uVar6 >> 5] = __readfds[(int)uVar6 >> 5] | 1 << (uVar3 & 0xff);
            iVar2 = select(uVar5 + 1,(fd_set *)__readfds,(fd_set *)0x0,(fd_set *)0x0,&local_d0);
            if ((fd_set *)__readfds != &fStack_a0) {
              free(__readfds);
            }
            local_d8 = (uint)(0 < iVar2);
            if (0 < iVar2) {
              local_ac = local_ac | 1;
              *(uint **)(param_1 + 0x24) = &local_d8;
            }
          }
          else {
            __readfds = calloc(((int)uVar5 >> 5) + 1,4);
            if (__readfds != (__fd_mask *)0x0) goto LAB_000121b0;
            syslog(4,"dnssd_clientstub more_bytes: malloc failed");
            local_d8 = 0;
          }
          if (local_d4 != (void *)0x0) {
            (**(code **)(param_1 + 0x28))(param_1,&local_c8,local_d4,local_c4 + (int)__ptr);
          }
          uVar5 = local_d8;
          if (local_d8 != 0) {
            *(undefined4 *)(param_1 + 0x24) = 0;
          }
          free(__ptr);
          if (uVar5 == 0) {
            return 0;
          }
        } while( true );
      }
      if (DAT_000250b0 < 10) {
        syslog(4,
               "dnssd_clientstub DNSServiceProcessResult called with DNSServiceRef with no ProcessReply function"
              );
      }
      if (DAT_000250b0 < 1000) {
        DAT_000250b0 = DAT_000250b0 + 1;
      }
      else {
        sleep(1);
      }
    }
    else {
      syslog(4,
             "dnssd_clientstub DNSServiceProcessResult undefined for kDNSServiceFlagsShareConnection subordinate DNSServiceRef %p"
             ,param_1);
    }
    uVar7 = 0xfffefffb;
  }
  return uVar7;
}
