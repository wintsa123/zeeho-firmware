// 功能：实现 _core_sysdep_network_send：设置、写入或发送数据；调用 gettimeofday、VectorShiftRight、CARRY4、FUN_00038900、select，使用字符串 "_core_sysdep_network_send, nwk select timeout…"，根据条件分支处理，包含循环遍历。
// 名称：_core_sysdep_network_send
// 地址：0x1ae50
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

uint _core_sysdep_network_send(uint *param_1,int param_2,uint param_3,undefined4 param_4)

{
  int *piVar1;
  char *pcVar2;
  uint __fd;
  ssize_t sVar3;
  uint uVar4;
  __fd_mask *p_Var5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int extraout_r2;
  int iVar9;
  uint uVar10;
  bool bVar11;
  uint uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  uint local_e0;
  uint uStack_dc;
  timeval local_c8;
  timeval local_c0;
  timeval local_b8;
  fd_set fStack_b0;

  iVar9 = 0;
  p_Var5 = fStack_b0.fds_bits;
  do {
    iVar9 = iVar9 + 1;
    *p_Var5 = 0;
    p_Var5 = p_Var5 + 1;
  } while (iVar9 != 0x20);
  uVar6 = *param_1;
  uVar4 = uVar6;
  if ((int)uVar6 < 0) {
    uVar4 = uVar6 + 0x1f;
  }
  uVar10 = 0;
  uVar7 = uVar6 & 0x1f;
  if (-1 < (int)-uVar6) {
    uVar7 = -(-uVar6 & 0x1f);
  }
  fStack_b0.fds_bits[(int)uVar4 >> 5] = 1 << (uVar7 & 0xff) | fStack_b0.fds_bits[(int)uVar4 >> 5];
  gettimeofday(&local_c8,(__timezone_ptr_t)0x0);
  uVar14 = VectorShiftRight(CONCAT44(param_4,param_4),0x20);
  iVar9 = local_c8.tv_sec * 1000 + local_c8.tv_usec / 1000;
  uVar13 = VectorShiftRight(CONCAT44(iVar9,iVar9),0x20);
  while( true ) {
    gettimeofday(&local_c0,(__timezone_ptr_t)0x0);
    uVar6 = local_c0.tv_sec * 1000 + local_c0.tv_usec / 1000;
    iVar9 = (int)((ulonglong)uVar13 >> 0x20);
    uVar12 = (uint)uVar13;
    uVar7 = (int)uVar6 >> 0x1f;
    uVar4 = (uVar7 - iVar9) - (uint)(uVar6 < uVar12);
    bVar11 = uVar7 <= uVar4;
    if (uVar4 == uVar7) {
      bVar11 = uVar6 <= uVar6 - uVar12;
    }
    if (bVar11) {
      return uVar10;
    }
    local_e0 = (uint)uVar14;
    uStack_dc = (uint)((ulonglong)uVar14 >> 0x20);
    uVar8 = local_e0 + (uVar12 - uVar6);
    uVar7 = uStack_dc + ((iVar9 - uVar7) - (uint)(uVar12 < uVar6)) +
            (uint)CARRY4(local_e0,uVar12 - uVar6);
    bVar11 = uVar7 <= uStack_dc;
    if (uStack_dc == uVar7) {
      bVar11 = uVar8 <= local_e0;
    }
    if (!bVar11) break;
    local_b8.tv_sec = FUN_00038900(uVar8,uVar7,1000,0);
    FUN_00038900(uVar8,uVar7,1000,0);
    local_b8.tv_usec = extraout_r2 * 1000;
    iVar9 = select(*param_1 + 1,(fd_set *)0x0,&fStack_b0,(fd_set *)0x0,&local_b8);
    if (iVar9 == 0) {
      FUN_0001a44a("_core_sysdep_network_send, nwk select timeout\n");
    }
    else {
      if (iVar9 < 0) {
        piVar1 = __errno_location();
        iVar9 = *piVar1;
        pcVar2 = strerror(iVar9);
        FUN_0001a44a("_core_sysdep_network_send, errno: %d, %s\n",iVar9,pcVar2);
        return 0xfffff0ef;
      }
      __fd = *param_1;
      uVar7 = __fd & 0x1f;
      uVar8 = __fd;
      if ((int)__fd < 0) {
        uVar8 = __fd + 0x1f;
      }
      if (-1 < (int)-__fd) {
        uVar7 = -(-__fd & 0x1f);
      }
      if ((1 << (uVar7 & 0xff) & fStack_b0.fds_bits[(int)uVar8 >> 5]) != 0) {
        sVar3 = send(__fd,(void *)(param_2 + uVar10),param_3 - uVar10,0);
        if (sVar3 == 0) {
          FUN_0001a44a("_core_sysdep_network_send, nwk connection closed\n");
          return 0xfffff0ec;
        }
        if (sVar3 < 0) {
          piVar1 = __errno_location();
          iVar9 = *piVar1;
          pcVar2 = strerror(iVar9);
          FUN_0001a44a("_core_sysdep_network_send, errno: %d, %s\n",iVar9,pcVar2);
          if (*piVar1 != 4) {
            return 0xfffff0ee;
          }
        }
        else {
          uVar10 = uVar10 + sVar3;
          if (uVar10 == param_3) {
            return uVar10;
          }
        }
      }
    }
    bVar11 = uStack_dc <= uVar4;
    if (uVar4 == uStack_dc) {
      bVar11 = local_e0 <= uVar6 - uVar12;
    }
    if (bVar11) {
      return uVar10;
    }
    if (param_3 <= uVar10) {
      return uVar10;
    }
  }
  return uVar10;
}
