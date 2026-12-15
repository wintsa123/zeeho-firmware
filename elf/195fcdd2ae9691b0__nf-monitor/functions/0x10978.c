// 功能：调用 __libc_start_main 启动 C 运行时并传入主函数入口。
// 名称：FUN_00010978
// 地址：0x10978
// 组件：nf-monitor
// 反编译器：Ghidra 12.2

undefined4 FUN_00010978(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  char *__s1;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uStack_ac;
  fd_set local_a8;

  uVar1 = nl_cli_alloc_socket();
  nl_socket_disable_seq_check();
  uVar10 = 0;
  nl_socket_modify_cb(uVar1,0,3,&LAB_00010bec_1);
  if (param_1 < 2) {
    nl_cli_connect(uVar1,0xc);
  }
  else {
    iVar2 = strcasecmp((char *)param_2[1],"-h");
    if (iVar2 == 0) {
      puts("Usage: nf-monitor [<groups>]");
      printf("Known groups:");
      piVar7 = &DAT_00010d20;
      while (*piVar7 != 0) {
        printf(" %s",piVar7[1]);
        piVar7 = piVar7 + 2;
      }
      putchar(10);
      return 2;
    }
    nl_cli_connect(uVar1,0xc);
    iVar2 = 1;
    do {
      param_2 = param_2 + 1;
      __s1 = (char *)*param_2;
      iVar8 = 1;
      iVar3 = strcmp(__s1,"ct-new");
      piVar7 = &DAT_00010d20;
      while (iVar3 != 0) {
        iVar8 = piVar7[2];
        if (iVar8 == 0) goto LAB_00010adc;
        iVar3 = strcmp(__s1,(char *)piVar7[3]);
        piVar7 = piVar7 + 2;
      }
      iVar8 = nl_socket_add_membership(uVar1,iVar8);
      if (iVar8 < 0) {
        uVar1 = nl_geterror();
        nl_cli_fatal(iVar8,"Unable to add membership: %s",uVar1);
LAB_00010adc:
        uVar1 = nl_cli_fatal(0xc,"Unknown group: \"%s\"",__s1);
        __libc_start_main(0x10979,uVar10,&uStack_ac,0x10c25,&DAT_00010c65,uVar1,&uStack_ac);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      iVar2 = iVar2 + 1;
    } while (param_1 != iVar2);
  }
  do {
    uVar4 = nl_socket_get_fd(uVar1);
    puVar6 = &uStack_ac;
    do {
      puVar6 = puVar6 + 1;
      *puVar6 = 0;
    } while (puVar6 != local_a8.fds_bits + 0x1f);
    uVar5 = uVar4 & 0x1f;
    uVar9 = uVar4 + 0x1f & (int)uVar4 >> 0x20;
    if (puVar6 < local_a8.fds_bits + 0x1f) {
      uVar9 = uVar4;
    }
    if (-1 < (int)-uVar4) {
      uVar5 = -(-uVar4 & 0x1f);
    }
    local_a8.fds_bits[(int)uVar9 >> 5] = 1 << (uVar5 & 0xff) | local_a8.fds_bits[(int)uVar9 >> 5];
    iVar2 = select(uVar4 + 1,&local_a8,(fd_set *)0x0,(fd_set *)0x0,(timeval *)0x0);
    if (iVar2 != 0) {
      nl_recvmsgs_default(uVar1);
    }
  } while( true );
}
