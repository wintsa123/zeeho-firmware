// 功能：实现 xmlSAX2InternalSubset：处理相关业务逻辑；调用 xmlGetIntSubset、xmlUnlinkNode、xmlFreeDtd、xmlCreateIntSubset、FUN_000b6c3c，使用字符串 "xmlSAX2InternalSubset"，根据条件分支处理，读写参数对象字段。
// 名称：xmlSAX2InternalSubset
// 地址：0xb84c4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSAX2InternalSubset(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 8) != 0) {
    iVar1 = xmlGetIntSubset();
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 8);
    }
    else {
      if (*(int *)(param_1 + 0x20) != 0) {
        return;
      }
      xmlUnlinkNode();
      xmlFreeDtd(iVar1);
      iVar1 = *(int *)(param_1 + 8);
      *(undefined4 *)(iVar1 + 0x2c) = 0;
    }
    uVar2 = xmlCreateIntSubset(iVar1,param_2,param_3,param_4);
    iVar3 = *(int *)(param_1 + 8);
    *(undefined4 *)(iVar1 + 0x2c) = uVar2;
    if (*(int *)(iVar3 + 0x2c) == 0) {
      FUN_000b6c3c(param_1,"xmlSAX2InternalSubset");
      return;
    }
  }
  return;
}
