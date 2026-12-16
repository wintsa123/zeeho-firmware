// 功能：实现 scanConvertTrapezoid：转换、编码或序列化数据；调用 scanConvertEdges，根据条件分支处理，读写参数对象字段。
// 名称：scanConvertTrapezoid
// 地址：0x16da8
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

void scanConvertTrapezoid(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar5 = param_1[1];
  iVar3 = param_1[4];
  iVar6 = *param_1;
  iVar9 = param_1[2];
  iVar8 = param_1[5];
  iVar1 = param_1[3];
  iVar2 = iVar1;
  iVar4 = iVar3;
  iVar7 = iVar6;
  if (iVar3 < iVar5) {
    *param_1 = iVar1;
    param_1[1] = iVar3;
    param_1[3] = iVar6;
    param_1[4] = iVar5;
    param_1[2] = iVar8;
    param_1[5] = iVar9;
    iVar2 = iVar6;
    iVar4 = iVar5;
    iVar5 = iVar3;
    iVar7 = iVar1;
  }
  scanConvertEdges(iVar2,iVar4,iVar7,iVar5,iVar1 + iVar8,iVar4,iVar6 + iVar9,iVar5,param_2,param_3,
                   param_4);
  return;
}
