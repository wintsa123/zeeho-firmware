// 功能：实现 dfb_clip_edges：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffb、0xfffffffd、0xfffffff7，返回处理结果。
// 名称：dfb_clip_edges
// 地址：0x76828
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

uint dfb_clip_edges(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar3 = *param_2;
  iVar4 = *param_1;
  iVar2 = iVar3 + param_2[2];
  if ((iVar4 < iVar2) && (iVar5 = param_1[2], iVar3 <= iVar5)) {
    iVar6 = param_2[1];
    iVar7 = param_1[1];
    iVar8 = iVar6 + param_2[3];
    if ((iVar7 < iVar8) && (iVar9 = param_1[3], iVar6 <= iVar9)) {
      if (iVar3 < iVar4) {
        *param_2 = iVar4;
        iVar2 = (iVar3 - iVar4) + param_2[2];
        param_2[2] = iVar2;
        uVar1 = 0xe;
        iVar2 = iVar2 + iVar4;
        iVar3 = iVar4;
      }
      else {
        uVar1 = 0xf;
      }
      if (iVar6 < iVar7) {
        uVar1 = uVar1 & 0xfffffffb;
        iVar4 = (iVar6 - iVar7) + param_2[3];
        iVar8 = iVar7 + iVar4;
        param_2[3] = iVar4;
        param_2[1] = iVar7;
        iVar6 = iVar7;
      }
      if (iVar5 < iVar2 + -1) {
        uVar1 = uVar1 & 0xfffffffd;
        param_2[2] = (iVar5 - iVar3) + 1;
      }
      if (iVar9 < iVar8 + -1) {
        param_2[3] = (iVar9 - iVar6) + 1;
        return uVar1 & 0xfffffff7;
      }
      return uVar1;
    }
  }
  return 0;
}
