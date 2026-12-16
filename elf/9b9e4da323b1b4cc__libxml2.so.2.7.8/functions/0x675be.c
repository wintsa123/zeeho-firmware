// 功能：实现 xmlXIncludeProcessTreeFlagsData：解析输入并执行相应处理流程；调用 xmlXIncludeNewContext、xmlStrdup、FUN_000665f0、xmlXIncludeFreeContext，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlXIncludeProcessTreeFlagsData
// 地址：0x675be
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlXIncludeProcessTreeFlagsData(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  if (((param_1 == 0) || (*(int *)(param_1 + 0x20) == 0)) ||
     (iVar1 = xmlXIncludeNewContext(), iVar1 == 0)) {
    iVar4 = -1;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x20);
    *(undefined4 *)(iVar1 + 0x44) = param_3;
    uVar2 = xmlStrdup(*(undefined4 *)(iVar4 + 0x48));
    uVar3 = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(iVar1 + 0x3c) = param_2;
    *(undefined4 *)(iVar1 + 0x40) = uVar2;
    iVar4 = FUN_000665f0(iVar1,uVar3,param_1);
    if ((-1 < iVar4) && (0 < *(int *)(iVar1 + 0x34))) {
      iVar4 = -1;
    }
    xmlXIncludeFreeContext(iVar1);
  }
  return iVar4;
}
