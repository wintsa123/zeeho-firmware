// 功能：实现 L2CA_ConfigReq：处理相关业务逻辑；调用 CsrPmemAlloc、ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：L2CA_ConfigReq
// 地址：0x28586c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_ConfigReq(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined1 param_4,
                   undefined4 param_5,undefined2 param_6,undefined2 param_7,undefined4 param_8,
                   undefined4 param_9,undefined1 param_10,undefined4 param_11,byte param_12)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  ushort local_38;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x28);
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s","L2CA_ConfigReq");
  }
  puVar2[9] = param_7;
  iVar3 = __stack_chk_guard;
  puVar2[2] = param_2;
  *(undefined4 *)(puVar2 + 10) = param_8;
  puVar2[1] = param_1;
  puVar2[3] = param_3;
  *(undefined4 *)(puVar2 + 0xc) = param_9;
  *(undefined1 *)(puVar2 + 4) = param_4;
  *(undefined4 *)(puVar2 + 6) = param_5;
  *(undefined1 *)(puVar2 + 0xe) = param_10;
  puVar2[8] = param_6;
  *puVar2 = 0x5f5;
  *(undefined4 *)(puVar2 + 0x10) = param_11;
  local_38 = (ushort)param_12;
  puVar2[0x12] = local_38;
  if (iVar1 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(L2CAP_IFACEQUEUE,5,puVar2);
  return;
}
