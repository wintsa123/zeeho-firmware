// 功能：实现 xmlIsRef：检查条件或比较数据并返回判断结果；调用 xmlGetDtdAttrDesc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlIsRef
// 地址：0x5895c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlIsRef(int param_1,int param_2,int param_3)

{
  int iVar1;

  if (param_3 == 0) {
    return false;
  }
  if (param_1 == 0) {
    param_1 = *(int *)(param_3 + 0x20);
    if (param_1 == 0) {
      return false;
    }
    iVar1 = *(int *)(param_1 + 0x2c);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x2c);
  }
  if ((((iVar1 == 0) && (*(int *)(param_1 + 0x30) == 0)) ||
      (param_2 == 0 || *(int *)(param_1 + 4) == 0xd)) ||
     ((iVar1 = xmlGetDtdAttrDesc(iVar1,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_3 + 8)),
      iVar1 == 0 &&
      ((*(int *)(param_1 + 0x30) == 0 ||
       (iVar1 = xmlGetDtdAttrDesc(*(int *)(param_1 + 0x30),*(undefined4 *)(param_2 + 8),
                                  *(undefined4 *)(param_3 + 8)), iVar1 == 0)))))) {
    return false;
  }
  return *(int *)(iVar1 + 0x28) - 3U < 2;
}
