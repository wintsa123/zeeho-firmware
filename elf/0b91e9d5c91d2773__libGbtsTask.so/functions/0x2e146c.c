// 功能：实现 CsrBtGattDiscoverCharacIndSend：设置、写入或发送数据；调用 CsrPmemAlloc、ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "qElem->gattId:%d phandle:%d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtGattDiscoverCharacIndSend
// 地址：0x2e146c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattDiscoverCharacIndSend
               (int param_1,uint param_2,undefined2 param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7,undefined1 param_8,undefined1 *param_9)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x24);
  *(undefined1 *)(param_1 + 0x14) = 3;
  uVar4 = *(undefined4 *)(param_1 + 0xc);
  *(uint *)(puVar2 + 4) = param_2 & 0xffff0000;
  *(undefined4 *)(puVar2 + 2) = uVar4;
  puVar2[6] = param_3;
  *puVar2 = 0x8013;
  *(undefined4 *)((int)puVar2 + 0xf) = param_4;
  *(undefined1 *)((int)puVar2 + 0x1f) = param_8;
  *(undefined4 *)((int)puVar2 + 0x13) = param_5;
  *(undefined4 *)((int)puVar2 + 0x17) = param_6;
  *(undefined4 *)((int)puVar2 + 0x1b) = param_7;
  *(undefined1 *)(puVar2 + 7) = *param_9;
  puVar2[0x10] = *(undefined2 *)(param_9 + 1);
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"qElem->gattId:%d phandle:%d",*(uint *)(param_1 + 0xc),
                        *(uint *)(param_1 + 0xc) & 0xffff);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtGattMessagePut(*(undefined2 *)(param_1 + 0xc),puVar2);
  return;
}
