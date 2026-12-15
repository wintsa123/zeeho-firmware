// 功能：实现 RfcClientConnectReqSend：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail、CsrPmemAlloc，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：RfcClientConnectReqSend
// 地址：0x282688
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void RfcClientConnectReqSend
               (undefined2 param_1,undefined4 *param_2,undefined4 param_3,undefined1 param_4,
               undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined1 param_8,
               undefined2 param_9,undefined2 param_10,undefined2 param_11,undefined4 param_12,
               undefined4 param_13,undefined1 param_14,undefined1 param_15,undefined2 param_16)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = __stack_chk_guard;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,0x31f694,param_6,param_3);
  }
  iVar1 = __stack_chk_guard;
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  puVar2 = (undefined2 *)CsrPmemAlloc(0x28);
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s",0x31f854);
  }
  puVar2[1] = param_1;
  *puVar2 = 0x604;
  uVar4 = param_2[1];
  *(undefined4 *)(puVar2 + 2) = *param_2;
  *(undefined4 *)(puVar2 + 4) = uVar4;
  iVar3 = __stack_chk_guard;
  *(char *)(puVar2 + 6) = (char)param_3;
  puVar2[7] = param_5;
  *(undefined1 *)((int)puVar2 + 0xd) = param_4;
  *(undefined1 *)((int)puVar2 + 0x25) = param_15;
  puVar2[8] = param_6;
  puVar2[0x13] = param_16;
  puVar2[0xe] = 0;
  puVar2[9] = param_7;
  *(undefined4 *)(puVar2 + 0x10) = 0;
  *(undefined1 *)(puVar2 + 10) = param_8;
  puVar2[0xb] = param_9;
  puVar2[0xc] = param_10;
  puVar2[0xd] = param_11;
  *(undefined1 *)(puVar2 + 0x12) = param_14;
  if (iVar1 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(RFCOMM_IFACEQUEUE,6,puVar2);
  return;
}
