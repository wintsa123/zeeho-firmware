// 功能：实现 get：查询、读取或获取所需数据；调用 std::istream::get、__throw_bad_cast、_M_widen_init、sentry::sentry、ios::clear，操作全局量 LAB_00265a1e、LAB_00265a46，根据条件分支处理，包含循环遍历。
// 名称：get
// 地址：0x265ad8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::istream::get(std::streambuf&) */

streambuf * std::istream::get(streambuf *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  int *in_r1;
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
LAB_00265a1e:
    if (*(int *)(param_1 + 4) != 0) {
      return param_1;
    }
    uVar5 = 4;
  }
  else {
    piVar7 = *(int **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x78);
    if ((byte *)piVar7[2] < (byte *)piVar7[3]) {
      uVar3 = (uint)*(byte *)piVar7[2];
      uVar2 = uVar3;
      goto joined_r0x002659de;
    }
    uVar2 = (**(code **)(*piVar7 + 0x24))(piVar7);
    while (uVar3 = uVar2 & 0xff, uVar2 != 0xffffffff) {
joined_r0x002659de:
      while( true ) {
        if (uVar5 == uVar2) goto LAB_00265a1e;
        if ((undefined1 *)in_r1[5] < (undefined1 *)in_r1[6]) {
          *(undefined1 *)in_r1[5] = (char)uVar3;
          in_r1[5] = in_r1[5] + 1;
        }
        else {
          iVar1 = (**(code **)(*in_r1 + 0x34))();
          if (iVar1 == -1) goto LAB_00265a1e;
        }
        pbVar6 = (byte *)piVar7[2];
        pbVar4 = (byte *)piVar7[3];
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
        if (pbVar6 < pbVar4) {
          pbVar6 = pbVar6 + 1;
          piVar7[2] = (int)pbVar6;
        }
        else {
          iVar1 = (**(code **)(*piVar7 + 0x28))(piVar7);
          if (iVar1 == -1) goto LAB_00265a46;
          pbVar6 = (byte *)piVar7[2];
          pbVar4 = (byte *)piVar7[3];
        }
        if (pbVar4 <= pbVar6) break;
        uVar3 = (uint)*pbVar6;
        uVar2 = uVar3;
      }
      uVar2 = (**(code **)(*piVar7 + 0x24))(piVar7);
    }
LAB_00265a46:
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
