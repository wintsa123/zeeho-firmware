// 功能：实现 xmlIsRef：检查条件或比较数据并返回判断结果；调用 xmlGetDtdAttrDesc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlIsRef
// 地址：0x4e778
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlIsRef(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;

  if ((((param_3 == 0) || ((param_1 == 0 && (param_1 = *(int *)(param_3 + 0x20), param_1 == 0)))) ||
      ((*(int *)(param_1 + 0x2c) == 0 && (*(int *)(param_1 + 0x30) == 0)))) ||
     (((*(int *)(param_1 + 4) == 0xd || (param_2 == 0)) ||
      ((iVar2 = xmlGetDtdAttrDesc(*(int *)(param_1 + 0x2c),*(undefined4 *)(param_2 + 8),
                                  *(undefined4 *)(param_3 + 8)), iVar2 == 0 &&
       ((*(int *)(param_1 + 0x30) == 0 ||
        (iVar2 = xmlGetDtdAttrDesc(*(int *)(param_1 + 0x30),*(undefined4 *)(param_2 + 8),
                                   *(undefined4 *)(param_3 + 8)), iVar2 == 0)))))))) {
    bVar1 = false;
  }
  else {
    bVar1 = *(int *)(iVar2 + 0x28) - 3U < 2;
  }
  return bVar1;
}
