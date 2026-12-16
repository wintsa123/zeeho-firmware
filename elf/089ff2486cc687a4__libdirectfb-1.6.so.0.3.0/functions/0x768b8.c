// 功能：实现 dfb_clip_rectangle：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dfb_clip_rectangle
// 地址：0x768b8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_clip_rectangle(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar3 = *param_2;
  iVar4 = *param_1;
  iVar2 = iVar3 + param_2[2];
  if ((iVar4 < iVar2) && (iVar5 = param_1[2], iVar3 <= iVar5)) {
    iVar6 = param_2[1];
    iVar8 = param_1[1];
    iVar7 = iVar6 + param_2[3];
    if ((iVar8 < iVar7) && (iVar1 = param_1[3], iVar6 <= iVar1)) {
      if (iVar3 < iVar4) {
        *param_2 = iVar4;
        iVar3 = param_2[2] + (iVar3 - iVar4);
        iVar2 = iVar4 + iVar3;
        param_2[2] = iVar3;
        iVar3 = iVar4;
      }
      if (iVar6 < iVar8) {
        param_2[1] = iVar8;
        iVar4 = (iVar6 - iVar8) + param_2[3];
        iVar7 = iVar8 + iVar4;
        param_2[3] = iVar4;
        iVar6 = iVar8;
      }
      if (iVar5 < iVar2 + -1) {
        param_2[2] = (iVar5 - iVar3) + 1;
      }
      if (iVar1 < iVar7 + -1) {
        param_2[3] = (iVar1 - iVar6) + 1;
        return 1;
      }
      return 1;
    }
  }
  return 0;
}
