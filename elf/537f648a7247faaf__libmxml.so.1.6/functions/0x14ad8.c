// 功能：实现 mxmlNewOpaquef：初始化、分配或创建对象并建立所需关联；调用 FUN_00014a24、_mxml_vstrdupf，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mxmlNewOpaquef
// 地址：0x14ad8
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

int mxmlNewOpaquef(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00014a24(param_1,2,param_3,param_4,param_1,param_2);
    if (iVar1 != 0) {
      uVar2 = _mxml_vstrdupf(param_2);
      *(undefined4 *)(iVar1 + 0x18) = uVar2;
    }
  }
  return iVar1;
}
