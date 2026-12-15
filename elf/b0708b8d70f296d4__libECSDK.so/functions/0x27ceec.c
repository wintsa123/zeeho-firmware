// 功能：实现 seekoff：处理相关业务逻辑；调用 std::__cxx11::stringbuf::seekoff、CARRY4、SBORROW4、_M_pbump，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：seekoff
// 地址：0x27ceec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::stringbuf::seekoff(long long, std::_Ios_Seekdir, std::_Ios_Openmode) */

uint * std::__cxx11::stringbuf::seekoff
                 (uint *param_1,char *param_2,uint param_3,uint param_4,int param_5,uint param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;

  uVar6 = *(uint *)(param_2 + 0x20);
  uVar5 = uVar6 & 8;
  uVar8 = param_6 & 0x10;
  bVar10 = (param_6 & uVar5) != 0;
  uVar1 = (uint)bVar10;
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  uVar6 = (uint)((uVar6 & uVar8) != 0);
  if (param_5 == 1) {
    uVar9 = 0;
  }
  else {
    uVar9 = uVar6;
  }
  uVar6 = uVar6 & (param_6 ^ 8) >> 3;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar3 = uVar1 & uVar9;
  if (bVar10 && uVar8 == 0) {
    iVar7 = *(int *)(param_2 + 4);
    if (iVar7 == 0 && (param_3 != 0 || param_4 != 0)) {
      return param_1;
    }
  }
  else {
    iVar7 = *(int *)(param_2 + 0x10);
    if (iVar7 == 0 && (param_3 != 0 || param_4 != 0)) {
      return param_1;
    }
    if (uVar3 == 0 && uVar6 == 0) {
      return param_1;
    }
  }
  uVar3 = uVar3 | uVar6;
  uVar6 = *(uint *)(param_2 + 0x14);
  if ((uVar6 != 0) && (*(uint *)(param_2 + 0xc) < uVar6)) {
    if (uVar5 == 0) {
      *(uint *)(param_2 + 4) = uVar6;
      *(uint *)(param_2 + 8) = uVar6;
    }
    *(uint *)(param_2 + 0xc) = uVar6;
  }
  if (param_5 == 1) {
    uVar6 = uVar6 - iVar7;
    bVar10 = CARRY4(param_3,uVar6);
    uVar2 = *(int *)(param_2 + 8) - iVar7;
    uVar5 = param_3 + uVar2;
    uVar2 = param_4 + ((int)uVar2 >> 0x1f) + (uint)CARRY4(param_3,uVar2);
    param_3 = param_3 + uVar6;
    param_4 = param_4 + ((int)uVar6 >> 0x1f) + (uint)bVar10;
  }
  else {
    uVar5 = param_3;
    uVar2 = param_4;
    if (param_5 == 2) {
      uVar6 = *(int *)(param_2 + 0xc) - iVar7;
      uVar5 = param_3 + uVar6;
      param_4 = param_4 + ((int)uVar6 >> 0x1f) + (uint)CARRY4(param_3,uVar6);
      param_3 = uVar5;
      uVar2 = param_4;
    }
  }
  uVar1 = (uVar8 == 0 | uVar9) & uVar1;
  if ((int)uVar2 < 0) {
    uVar1 = 0;
  }
  if ((uVar1 != 0) &&
     (uVar1 = *(int *)(param_2 + 0xc) - iVar7, iVar4 = (int)uVar1 >> 0x1f,
     (int)((iVar4 - uVar2) - (uint)(uVar1 < uVar5)) < 0 ==
     (SBORROW4(iVar4,uVar2) != SBORROW4(iVar4 - uVar2,(uint)(uVar1 < uVar5))))) {
    iVar4 = *(int *)(param_2 + 4);
    *param_1 = uVar5;
    param_1[1] = uVar2;
    *(uint *)(param_2 + 8) = iVar4 + uVar5;
  }
  if ((int)param_4 < 0) {
    uVar3 = 0;
  }
  if (uVar3 != 0) {
    uVar1 = *(int *)(param_2 + 0xc) - iVar7;
    iVar7 = (int)uVar1 >> 0x1f;
    iVar4 = (iVar7 - param_4) - (uint)(uVar1 < param_3);
    if (iVar4 < 0 == (SBORROW4(iVar7,param_4) != SBORROW4(iVar7 - param_4,(uint)(uVar1 < param_3))))
    {
      _M_pbump(param_2,*(char **)(param_2 + 0x10),CONCAT44(iVar4,*(undefined4 *)(param_2 + 0x18)));
      *param_1 = param_3;
      param_1[1] = param_4;
    }
  }
  return param_1;
}
