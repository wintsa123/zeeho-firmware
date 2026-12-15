// 功能：实现 mapcSetNotification：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、__stack_chk_fail，使用字符串 "mapcSetNotification[%d]...: %s "，并访问全局量 DAT_00300210，根据条件分支处理。
// 名称：mapcSetNotification
// 地址：0xfd0d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void mapcSetNotification(int param_1,int param_2)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined *puVar4;
  int iVar5;

  iVar5 = (uint)*(byte *)(param_1 + 10) * 0x1484 + *(int *)(param_1 + 0xc);
  uVar3 = *(undefined4 *)(iVar5 + 4);
  *(undefined4 *)(iVar5 + 4) = 7;
  iVar1 = __stack_chk_guard;
  *(undefined4 *)(iVar5 + 8) = uVar3;
  iVar5 = ap_is_log_enable();
  if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
    if (param_2 == 0) {
      puVar4 = &DAT_00300210;
    }
    else {
      puVar4 = &DAT_0030020c;
    }
    __android_log_print(6,&DAT_002fd634,"mapcSetNotification[%d]...: %s\n",
                        *(undefined1 *)(param_1 + 10),puVar4);
  }
  puVar2 = (undefined2 *)CsrPmemAlloc(4);
  *(char *)(puVar2 + 1) = (char)param_2;
  iVar5 = __stack_chk_guard;
  *puVar2 = 0x13;
  if (iVar1 != iVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*(undefined2 *)
                      (*(int *)(param_1 + 0xc) + (uint)*(byte *)(param_1 + 10) * 0x1484),300,puVar2)
  ;
  return;
}
