// 功能：实现 xmlSAX2InternalSubset：处理相关业务逻辑；调用 xmlGetIntSubset、xmlUnlinkNode、xmlFreeDtd、xmlCreateIntSubset、FUN_0009ae68，使用字符串 "xmlSAX2InternalSubset"，根据条件分支处理，读写参数对象字段。
// 名称：xmlSAX2InternalSubset
// 地址：0x9c504
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSAX2InternalSubset(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if ((param_1 != 0) && (*(int *)(param_1 + 8) != 0)) {
    iVar1 = xmlGetIntSubset();
    if (iVar1 != 0) {
      if (*(int *)(param_1 + 0x20) != 0) {
        return;
      }
      xmlUnlinkNode();
      xmlFreeDtd(iVar1);
      *(undefined4 *)(*(int *)(param_1 + 8) + 0x2c) = 0;
    }
    iVar3 = *(int *)(param_1 + 8);
    uVar2 = xmlCreateIntSubset(iVar3,param_2,param_3,param_4);
    iVar1 = *(int *)(param_1 + 8);
    *(undefined4 *)(iVar3 + 0x2c) = uVar2;
    if (*(int *)(iVar1 + 0x2c) == 0) {
      FUN_0009ae68(param_1,"xmlSAX2InternalSubset");
      return;
    }
  }
  return;
}
