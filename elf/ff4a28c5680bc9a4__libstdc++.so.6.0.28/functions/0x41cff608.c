// 功能：实现 seekp：处理相关业务逻辑；调用 std::wostream::seekp、wios::clear，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：seekp
// 地址：0x41cff608
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wostream::seekp(std::fpos<__mbstate_t>) */

int * std::wostream::seekp
                (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  wios *pwVar1;
  int *piVar2;
  int local_40;
  int iStack_3c;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  if ((*(uint *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x14) & 5) == 0) {
    piVar2 = *(int **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x7c);
    uStack_28 = param_5;
    uStack_24 = param_6;
    local_30 = param_3;
    uStack_2c = param_4;
    (**(code **)(*piVar2 + 0x14))(&local_40,piVar2,param_3,param_4,param_5,param_6,0x10);
    if (iStack_3c == -1 && local_40 == -1) {
      pwVar1 = (wios *)(*(int *)(*param_1 + -0xc) + (int)param_1);
      wios::clear(pwVar1,*(uint *)(pwVar1 + 0x14) | 4);
    }
  }
  return param_1;
}
