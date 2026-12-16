// 功能：实现 get：查询、读取或获取所需数据；调用 std::istream::get、__throw_bad_cast、_M_widen_init、sentry::sentry、ios::clear，操作全局量 LAB_41ceccc4、LAB_41cecca8，根据条件分支处理，包含循环遍历。
// 名称：get
// 地址：0x41cecd4c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istream::get(std::streambuf&) */

streambuf * std::istream::get(streambuf *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *in_r1;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  ctype<char> *this;
  int *piVar7;
  sentry asStack_1c [8];

  this = *(ctype<char> **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x7c);
  if (this == (ctype<char> *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  if (this[0x1c] == (ctype<char>)0x0) {
    ctype<char>::_M_widen_init(this);
    if (*(code **)(*(int *)this + 0x18) == ctype<char>::do_widen) {
      uVar5 = 10;
    }
    else {
      uVar5 = (**(code **)(*(int *)this + 0x18))(this,10);
    }
  }
  else {
    uVar5 = (uint)(byte)this[0x27];
  }
  *(undefined4 *)(param_1 + 4) = 0;
  sentry::sentry(asStack_1c,(istream *)param_1,true);
  if (asStack_1c[0] == (sentry)0x0) {
LAB_41ceccc4:
    if (*(int *)(param_1 + 4) != 0) {
      return param_1;
    }
    uVar5 = 4;
  }
  else {
    piVar7 = *(int **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x78);
    pbVar6 = (byte *)piVar7[2];
    if (pbVar6 < (byte *)piVar7[3]) goto LAB_41cecca8;
    while( true ) {
      uVar1 = (**(code **)(*piVar7 + 0x24))(piVar7);
      uVar3 = uVar1 & 0xff;
      if (uVar1 == 0xffffffff) break;
      while( true ) {
        if (uVar5 == uVar1) goto LAB_41ceccc4;
        if ((undefined1 *)in_r1[5] < (undefined1 *)in_r1[6]) {
          *(undefined1 *)in_r1[5] = (char)uVar3;
          in_r1[5] = in_r1[5] + 1;
        }
        else {
          iVar2 = (**(code **)(*in_r1 + 0x34))();
          if (iVar2 == -1) goto LAB_41ceccc4;
        }
        pbVar6 = (byte *)piVar7[2];
        pbVar4 = (byte *)piVar7[3];
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
        if (pbVar6 < pbVar4) {
          pbVar6 = pbVar6 + 1;
          piVar7[2] = (int)pbVar6;
        }
        else {
          iVar2 = (**(code **)(*piVar7 + 0x28))(piVar7);
          if (iVar2 == -1) goto LAB_41cecc7c;
          pbVar6 = (byte *)piVar7[2];
          pbVar4 = (byte *)piVar7[3];
        }
        if (pbVar4 <= pbVar6) break;
LAB_41cecca8:
        uVar1 = (uint)*pbVar6;
        uVar3 = uVar1;
      }
    }
LAB_41cecc7c:
    if (*(int *)(param_1 + 4) == 0) {
      uVar5 = 6;
    }
    else {
      uVar5 = 2;
    }
  }
  ios::clear((ios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)),
             *(uint *)((ios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)) + 0x14) | uVar5);
  return param_1;
}
