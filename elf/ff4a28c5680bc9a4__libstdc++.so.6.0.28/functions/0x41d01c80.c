// 功能：实现 seekpos：处理相关业务逻辑；调用 std::__cxx11::stringbuf::seekpos、SBORROW4、_M_pbump，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：seekpos
// 地址：0x41d01c80
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::stringbuf::seekpos(std::fpos<__mbstate_t>, std::_Ios_Openmode) */

uint * std::__cxx11::stringbuf::seekpos
                 (uint *param_1,char *param_2,uint param_3,uint param_4,uint param_5,uint param_6,
                 uint param_7)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  uVar3 = *(uint *)(param_2 + 0x20) & 8;
  uVar4 = param_7 & uVar3;
  param_7 = *(uint *)(param_2 + 0x20) & param_7;
  param_1[2] = 0;
  param_1[3] = 0;
  if (uVar4 == 0) {
    iVar2 = *(int *)(param_2 + 0x10);
  }
  else {
    iVar2 = *(int *)(param_2 + 4);
  }
  param_1[0] = 0xff;
  param_1[1] = 0;
  if ((iVar2 != 0 || param_3 == 0 && param_4 == 0) && ((param_7 & 0x18) != 0)) {
    uVar1 = *(uint *)(param_2 + 0x14);
    if ((uVar1 != 0) && (*(uint *)(param_2 + 0xc) < uVar1)) {
      if (uVar3 == 0) {
        *(uint *)(param_2 + 4) = uVar1;
        *(uint *)(param_2 + 8) = uVar1;
      }
      *(uint *)(param_2 + 0xc) = uVar1;
    }
    if ((-1 < (int)param_4) &&
       (uVar3 = *(int *)(param_2 + 0xc) - iVar2, iVar2 = (int)uVar3 >> 0x1f,
       (int)((iVar2 - param_4) - (uint)(uVar3 < param_3)) < 0 ==
       (SBORROW4(iVar2,param_4) != SBORROW4(iVar2 - param_4,(uint)(uVar3 < param_3))))) {
      if (uVar4 != 0) {
        *(uint *)(param_2 + 8) = *(int *)(param_2 + 4) + param_3;
      }
      iVar2 = param_7 << 0x1b;
      if (iVar2 < 0) {
        _M_pbump(param_2,*(char **)(param_2 + 0x10),CONCAT44(iVar2,*(undefined4 *)(param_2 + 0x18)))
        ;
      }
      *param_1 = param_3;
      param_1[1] = param_4;
      param_1[2] = param_5;
      param_1[3] = param_6;
    }
  }
  return param_1;
}
