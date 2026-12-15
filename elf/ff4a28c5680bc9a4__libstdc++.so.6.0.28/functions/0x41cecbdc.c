// 功能：实现 get：查询、读取或获取所需数据；调用 std::istream::get、__throw_bad_cast、_M_widen_init、sentry::sentry、ios::clear，操作全局量 LAB_41cecac8、LAB_41ceca7e，根据条件分支处理，包含循环遍历。
// 名称：get
// 地址：0x41cecbdc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istream::get(char*, int) */

istream * __thiscall std::istream::get(istream *this,char *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  ctype<char> *this_00;
  int *piVar6;
  char *pcVar7;
  sentry asStack_24 [12];

  this_00 = *(ctype<char> **)(this + *(int *)(*(int *)this + -0xc) + 0x7c);
  if (this_00 == (ctype<char> *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  if (this_00[0x1c] == (ctype<char>)0x0) {
    ctype<char>::_M_widen_init(this_00);
    if (*(code **)(*(int *)this_00 + 0x18) == ctype<char>::do_widen) {
      uVar4 = 10;
    }
    else {
      uVar4 = (**(code **)(*(int *)this_00 + 0x18))(this_00,10);
    }
  }
  else {
    uVar4 = (uint)(byte)this_00[0x27];
  }
  *(undefined4 *)(this + 4) = 0;
  sentry::sentry(asStack_24,this,true);
  if (asStack_24[0] == (sentry)0x0) {
    if (0 < param_2) {
      *param_1 = '\0';
    }
    iVar2 = *(int *)(this + 4);
  }
  else {
    piVar6 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x78);
    if ((byte *)piVar6[3] <= (byte *)piVar6[2]) {
      uVar1 = (**(code **)(*piVar6 + 0x24))(piVar6);
      iVar2 = *(int *)(this + 4);
      if (iVar2 + 1 < param_2) {
        if (uVar1 != 0xffffffff) goto LAB_41cecac8;
      }
      else {
LAB_41ceca7e:
        if (uVar1 != 0xffffffff) goto LAB_41ceca82;
      }
      if (0 < param_2) {
        *param_1 = '\0';
        iVar2 = *(int *)(this + 4);
      }
      if (iVar2 == 0) {
        uVar4 = 6;
      }
      else {
LAB_41cecb4a:
        uVar4 = 2;
      }
      goto LAB_41ceca94;
    }
    iVar2 = *(int *)(this + 4);
    uVar1 = (uint)*(byte *)piVar6[2];
    if (iVar2 + 1 < param_2) {
LAB_41cecac8:
      pcVar7 = param_1;
      if (uVar1 != uVar4) {
LAB_41cecae4:
        do {
          param_1 = pcVar7 + 1;
          *pcVar7 = (char)uVar1;
          pbVar5 = (byte *)piVar6[2];
          pbVar3 = (byte *)piVar6[3];
          *(int *)(this + 4) = *(int *)(this + 4) + 1;
          if (pbVar3 <= pbVar5) {
            iVar2 = (**(code **)(*piVar6 + 0x28))(piVar6);
            if (iVar2 != -1) {
              pbVar5 = (byte *)piVar6[2];
              pbVar3 = (byte *)piVar6[3];
              goto LAB_41cecad2;
            }
LAB_41cecb04:
            if (param_2 < 1) {
              iVar2 = *(int *)(this + 4);
            }
            else {
              *param_1 = '\0';
              iVar2 = *(int *)(this + 4);
            }
            if (iVar2 != 0) goto LAB_41cecb4a;
            uVar4 = 2;
            goto LAB_41cecb14;
          }
          pbVar5 = pbVar5 + 1;
          piVar6[2] = (int)pbVar5;
LAB_41cecad2:
          pcVar7 = param_1;
          if (pbVar5 < pbVar3) {
            iVar2 = *(int *)(this + 4);
            uVar1 = (uint)*pbVar5;
            if (param_2 <= iVar2 + 1) goto LAB_41ceca82;
            if (uVar4 == uVar1) break;
            goto LAB_41cecae4;
          }
          uVar1 = (**(code **)(*piVar6 + 0x24))(piVar6);
          iVar2 = *(int *)(this + 4);
          if (param_2 <= iVar2 + 1) goto LAB_41ceca7e;
          if (uVar1 == 0xffffffff) goto LAB_41cecb04;
        } while (uVar4 != uVar1);
        if (0 < param_2) {
          *param_1 = '\0';
          iVar2 = *(int *)(this + 4);
        }
        uVar4 = 0;
        if (iVar2 != 0) {
          return this;
        }
LAB_41cecb14:
        uVar4 = uVar4 | 4;
        goto LAB_41ceca94;
      }
    }
LAB_41ceca82:
    if (0 < param_2) {
      *param_1 = '\0';
      iVar2 = *(int *)(this + 4);
    }
  }
  if (iVar2 != 0) {
    return this;
  }
  uVar4 = 4;
LAB_41ceca94:
  ios::clear((ios *)(this + *(int *)(*(int *)this + -0xc)),
             *(uint *)((ios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | uVar4);
  return this;
}
