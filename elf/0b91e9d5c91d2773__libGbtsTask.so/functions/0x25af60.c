// 功能：实现 dm_sync_acl_ready：执行同步、等待或加解锁操作；调用 hfp_msbc_is_init、FUN_0025a048、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "%s"，并访问全局量 LAB_0025afdc，根据条件分支处理。
// 名称：dm_sync_acl_ready
// 地址：0x25af60
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sync_acl_ready(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  int *piVar5;

  iVar2 = __stack_chk_guard;
  for (piVar5 = *(int **)(param_1 + 0xa4); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
    while ((*(char *)((int)piVar5 + 0x1a) != '\0' || (*(char *)((int)piVar5 + 0x1e) != '\0'))) {
      piVar5 = (int *)*piVar5;
      if (piVar5 == (int *)0x0) goto LAB_0025afdc;
    }
    iVar3 = hfp_msbc_is_init();
    if (((iVar3 == 0) || ((*(ushort *)((int)piVar5 + 0xe) & 3) != 3)) || ((char)piVar5[8] == '\0'))
    {
      FUN_0025a048(param_1,*(undefined2 *)(param_1 + 4),piVar5 + 2);
    }
    else {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"%s","Send_HCI_Enhanced_Setup_Synchronous_Connection");
      }
      puVar4 = (undefined2 *)CsrPmemAlloc(0x44);
      *puVar4 = 0x43d;
      *(undefined1 *)(puVar4 + 1) = 0x3b;
      uVar1 = *(undefined2 *)(param_1 + 4);
      *(undefined1 *)(puVar4 + 0x14) = 4;
      *(undefined1 *)((int)puVar4 + 0x2d) = 4;
      *(undefined1 *)(puVar4 + 0x1e) = 0x10;
      *(undefined4 *)(puVar4 + 0x10) = 0x100;
      puVar4[2] = uVar1;
      *(undefined4 *)(puVar4 + 0x12) = 0x100;
      *(undefined1 *)((int)puVar4 + 0x15) = 5;
      puVar4[0x19] = 0x1e0;
      puVar4[0x1a] = 0x1e0;
      *(undefined1 *)((int)puVar4 + 0x29) = 0;
      *(undefined1 *)(puVar4 + 0x15) = 0;
      *(undefined1 *)((int)puVar4 + 0x2b) = 0;
      *(undefined1 *)(puVar4 + 0x16) = 0;
      *(undefined1 *)(puVar4 + 0x1c) = 0;
      *(undefined1 *)(puVar4 + 0xb) = 0;
      *(undefined1 *)((int)puVar4 + 0x17) = 0;
      *(undefined1 *)(puVar4 + 0xc) = 0;
      *(undefined1 *)((int)puVar4 + 0x19) = 0;
      *(undefined1 *)(puVar4 + 0x17) = 0;
      *(undefined1 *)((int)puVar4 + 0x2f) = 0;
      *(undefined1 *)(puVar4 + 0x18) = 0;
      *(undefined1 *)((int)puVar4 + 0x31) = 0;
      *(undefined1 *)((int)puVar4 + 0x39) = 0;
      puVar4[0xe] = 0x3c;
      *(undefined1 *)(puVar4 + 0x1d) = 1;
      *(undefined1 *)((int)puVar4 + 0x3b) = 1;
      *(undefined1 *)(puVar4 + 0x1b) = 2;
      *(undefined1 *)((int)puVar4 + 0x37) = 2;
      *(undefined4 *)(puVar4 + 6) = 8000;
      *(undefined1 *)((int)puVar4 + 0x3d) = 0x10;
      puVar4[0xd] = 0x3c;
      *(undefined1 *)((int)puVar4 + 0x11) = 0;
      *(undefined1 *)(puVar4 + 9) = 0;
      *(undefined1 *)((int)puVar4 + 0x13) = 0;
      *(undefined1 *)(puVar4 + 10) = 0;
      *(undefined4 *)(puVar4 + 4) = 8000;
      *(undefined1 *)(puVar4 + 8) = 5;
      *(undefined1 *)(puVar4 + 0x21) = 2;
      puVar4[0x1f] = 0xd;
      puVar4[0x20] = 0x388;
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"tx_bdw:0x%x rx_bdw:0x%x max_latency:0x%04x ",
                            *(undefined4 *)(puVar4 + 4),*(undefined4 *)(puVar4 + 6),puVar4[0x1f]);
      }
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"retx_effort:0x%02x,pkt_type:%04x",
                            *(undefined1 *)(puVar4 + 0x21),puVar4[0x20]);
      }
      send_to_hci(puVar4);
    }
    *(undefined1 *)((int)piVar5 + 0x1e) = 1;
  }
LAB_0025afdc:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
