// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ap_has_spp、strlen、read、memcmp、ap_is_log_enable，使用字符串 "==========="，并访问全局量 DAT_00486248，根据条件分支处理。
// 名称：FUN_002bae90
// 地址：0x2bae90
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_002bae90(uint param_1)

{
  undefined1 uVar1;
  int iVar2;
  size_t sVar3;
  ssize_t sVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int __fd;
  undefined *puVar8;
  char *__s;
  undefined *puVar9;
  undefined1 local_821;
  undefined1 auStack_820 [2036];
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar2 = ap_has_spp();
  if (iVar2 != 0) {
    iVar2 = param_1 * 0x28;
    if ((&DAT_00486248)[iVar2] == '\0') {
      __s = (char *)(&DAT_0048625c + param_1 * 10);
      sVar3 = strlen(__s);
      sVar4 = read((&DAT_0048624c)[param_1 * 10],(void *)((int)&DAT_0048625c + iVar2 + sVar3),
                   0xc - sVar3);
      *(undefined1 *)((int)&DAT_0048625c + iVar2 + sVar4 + sVar3) = 0;
      if (0xb < (int)(sVar4 + sVar3)) {
        iVar5 = memcmp(__s,"===========",0xb);
        if (iVar5 == 0) {
          if (*(char *)((int)&DAT_00486264 + iVar2 + 3) == '1') {
            (&DAT_0048626c)[iVar2] = 1;
            iVar5 = ap_is_log_enable();
            if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
              __android_log_print(4,&DAT_002fd634,"find cmd type:%d",(&DAT_0048626c)[iVar2]);
            }
          }
          if (local_2c == __stack_chk_guard) {
LAB_000e1190:
            memset(__s,0,0xf);
            return;
          }
          goto LAB_002bb1ba;
        }
        puVar9 = &DAT_00486254 + iVar2;
        iVar5 = str_to_addr(puVar9,__s);
        if (iVar5 == 0) {
          iVar2 = ap_is_log_enable();
          if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
            __android_log_print(6,&DAT_002fd634,"spp error addr:%s\n",__s);
          }
          close((&DAT_0048624c)[param_1 * 10]);
          iVar2 = __stack_chk_guard;
          (&DAT_0048624c)[param_1 * 10] = 0xffffffff;
          (&DAT_0048626b)[param_1 * 0x28] = 0xff;
          if (local_2c == iVar2) goto LAB_000e1190;
          goto LAB_002bb1ba;
        }
        local_821 = 0xff;
        if ((&DAT_0048626c)[iVar2] == '\x01') {
          sVar4 = read((&DAT_0048624c)[param_1 * 10],&local_821,1);
          iVar2 = ap_is_log_enable();
          if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
            __android_log_print(4,&DAT_002fd634,"read_server len:%d channnel:%d",sVar4,local_821);
          }
          iVar2 = param_1 * 0x28;
          (&DAT_00486248)[iVar2] = 1;
          uVar1 = spp_get_connection_by_channel(local_821);
          (&DAT_00486250)[iVar2] = uVar1;
          (&DAT_0048626b)[iVar2] = local_821;
        }
        else {
          puVar8 = &DAT_00486254;
          iVar5 = 0;
          do {
            if ((puVar8[-0xc] != '\0') && (iVar7 = CsrBtBdAddrEq(puVar9,puVar8), iVar7 != 0)) {
              iVar7 = iVar5 * 0x28;
              (&DAT_00486248)[param_1 * 0x28] = 1;
              __fd = (&DAT_0048624c)[iVar5 * 10];
              (&DAT_00486250)[param_1 * 0x28] = (&DAT_00486250)[iVar7];
              close(__fd);
              (&DAT_0048624c)[iVar5 * 10] = 0xffffffff;
              (&DAT_0048625c)[iVar5 * 10] = 0;
              (&DAT_00486260)[iVar5 * 10] = 0;
              (&DAT_00486264)[iVar5 * 10] = 0;
              (&DAT_00486268)[iVar5 * 0x14] = 0;
              (&DAT_0048626a)[iVar7] = 0;
              (&DAT_00486250)[iVar7] = 0xff;
              (&DAT_0048626b)[iVar7] = 0xff;
              (&DAT_00486248)[iVar7] = 0;
              (&DAT_00486254)[iVar2] = 0;
              (&DAT_00486255)[iVar2] = 0;
              (&DAT_00486256)[iVar2] = 0;
              (&DAT_00486257)[iVar2] = 0;
              (&DAT_00486258)[iVar2] = 0;
              (&DAT_00486259)[iVar2] = 0;
              (&DAT_0048625a)[iVar2] = 0;
              (&DAT_0048625b)[iVar2] = 0;
              iVar2 = ap_is_log_enable();
              if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
                __android_log_print(4,&DAT_002fd634,"spp Connected %s\n",__s);
              }
              if ((&DAT_00486250)[param_1 * 0x28] == -1) goto LAB_002bb0ba;
              goto LAB_002bafae;
            }
            iVar5 = iVar5 + 1;
            puVar8 = puVar8 + 0x28;
          } while (iVar5 != 10);
          iVar5 = spp_is_init();
          if (iVar5 == 0) {
            iVar5 = ap_is_log_enable();
            if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
              __android_log_print(6,&DAT_002fd634,"spp_socket connect not inited, wait");
            }
            iVar5 = 0x14;
            do {
              iVar7 = spp_is_init();
              if (iVar7 == 0) {
                usleep(300000);
              }
              iVar5 = iVar5 + -1;
            } while (iVar5 != 0);
            usleep(300000);
          }
          iVar5 = spp_is_init();
          if (iVar5 == 0) {
            iVar5 = ap_is_log_enable();
            if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
              __android_log_print(6,&DAT_002fd634,"spp_socket connect %s error,not inited",__s);
            }
            close((&DAT_0048624c)[param_1 * 10]);
            (&DAT_0048624c)[param_1 * 10] = 0xffffffff;
            (&DAT_0048626b)[param_1 * 0x28] = 0xff;
            memset(__s,0,0xf);
            (&DAT_00486254)[iVar2] = 0;
            (&DAT_00486255)[iVar2] = 0;
            (&DAT_00486256)[iVar2] = 0;
            (&DAT_00486257)[iVar2] = 0;
            (&DAT_00486258)[iVar2] = 0;
            (&DAT_00486259)[iVar2] = 0;
            (&DAT_0048625a)[iVar2] = 0;
            (&DAT_0048625b)[iVar2] = 0;
          }
          else {
            iVar2 = ap_is_log_enable();
            if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
              __android_log_print(4,&DAT_002fd634,"%s spp_socket connect succeed,addr is:%s\n",
                                  "spp_socket_on_data",__s);
            }
            (&DAT_00486248)[param_1 * 0x28] = 1;
            iVar2 = spp_get_connection_by_addr(puVar9);
            if (iVar2 == 0xff) {
LAB_002bb0ba:
              spp_connect(puVar9);
            }
            else {
              iVar5 = ap_is_log_enable();
              if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
                __android_log_print(4,&DAT_002fd634,"spp already connected");
              }
              (&DAT_00486250)[param_1 * 0x28] = (char)iVar2;
            }
          }
        }
      }
    }
    else {
      uVar6 = read((&DAT_0048624c)[param_1 * 10],auStack_820,0x7f1);
      if ((int)uVar6 < 1) {
        if (0 < (int)(&DAT_0048624c)[param_1 * 10]) {
          iVar5 = ap_is_log_enable();
          if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
            __android_log_print(6,&DAT_002fd634,
                                "read count is 0 ,socket disconnect fd:%d  index:%d spp_id:%d",
                                (&DAT_0048624c)[param_1 * 10],param_1,(&DAT_00486250)[iVar2]);
          }
          close((&DAT_0048624c)[param_1 * 10]);
        }
        iVar2 = param_1 * 0x28;
        (&DAT_00486248)[iVar2] = 0;
        (&DAT_0048624c)[param_1 * 10] = 0xffffffff;
        (&DAT_0048626b)[iVar2] = 0xff;
        iVar2 = spp_get_connection_by_addr(&DAT_00486254 + iVar2);
        if (iVar2 != 0xff) {
          iVar2 = ap_is_log_enable();
          if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
            __android_log_print(6,&DAT_002fd634,"socket close ,spp is connect ,will disconnect spp")
            ;
          }
          spp_disconnect(param_1 & 0xff);
        }
        *(undefined1 *)(&DAT_0048625c + param_1 * 10) = 0;
      }
      else {
        spp_send_data((&DAT_00486250)[iVar2],auStack_820,uVar6 & 0xffff);
      }
    }
  }
LAB_002bafae:
  if (local_2c == __stack_chk_guard) {
    return;
  }
LAB_002bb1ba:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
