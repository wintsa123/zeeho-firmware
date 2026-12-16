// 功能：实现 get：查询、读取或获取所需数据；调用 std::wistream::get、sentry::sentry、wios::clear，操作全局量 LAB_002676e6，根据条件分支处理，读写参数对象字段。
// 名称：get
// 地址：0x2676c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wistream::get(wchar_t&) */

wistream * __thiscall std::wistream::get(wistream *this,wchar_t *param_1)

{
  wchar_t wVar1;
  int *piVar2;
  uint uVar3;
  wchar_t *pwVar4;
  sentry local_14 [8];

  *(undefined4 *)(this + 4) = 0;
  sentry::sentry(local_14,this,true);
  if (local_14[0] == (sentry)0x0) {
    if (*(int *)(this + 4) != 0) {
      return this;
    }
  }
  else {
    piVar2 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x7c);
    pwVar4 = (wchar_t *)piVar2[2];
    if (pwVar4 < (wchar_t *)piVar2[3]) {
      wVar1 = *pwVar4;
      piVar2[2] = (int)(pwVar4 + 1);
    }
    else {
      wVar1 = (**(code **)(*piVar2 + 0x28))(piVar2);
    }
    if (wVar1 == L'\xffffffff') {
      if (*(int *)(this + 4) == 0) {
        uVar3 = 6;
      }
      else {
        uVar3 = 2;
      }
      goto LAB_002676e6;
    }
    *(undefined4 *)(this + 4) = 1;
    *param_1 = wVar1;
    if (*(int *)(this + 4) != 0) {
      return this;
    }
  }
  uVar3 = 4;
LAB_002676e6:
  wios::clear((wios *)(this + *(int *)(*(int *)this + -0xc)),
              *(uint *)((wios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | uVar3);
  return this;
}
