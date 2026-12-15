// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00093c14、FUN_0008dcbc、xmlSchemaVPushText、xmlStopParser，使用字符串 "xmlSchemaSAXHandleCDataSection"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00093e54
// 地址：0x93e54
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00093e54(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;

  if ((-1 < *(int *)(param_1 + 0x60)) &&
     (*(int *)(param_1 + 0x60) < *(int *)(param_1 + 0xb0) || *(int *)(param_1 + 0xb0) == -1)) {
    uVar2 = *(uint *)(*(int *)(param_1 + 0x6c) + 0x20);
    if ((int)(uVar2 << 0x1a) < 0) {
      *(uint *)(*(int *)(param_1 + 0x6c) + 0x20) = uVar2 ^ 0x20;
    }
    iVar1 = FUN_00093c14(param_1,3,param_2,param_3,3);
    if (iVar1 == -1) {
      FUN_0008dcbc(param_1,"xmlSchemaSAXHandleCDataSection","calling xmlSchemaVPushText()");
      *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
      xmlStopParser(*(undefined4 *)(param_1 + 0x28));
      return;
    }
  }
  return;
}
