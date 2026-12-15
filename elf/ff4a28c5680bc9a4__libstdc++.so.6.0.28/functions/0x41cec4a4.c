// 功能：构造 sentry 对象。
// 名称：sentry
// 地址：0x41cec4a4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istream::sentry::sentry(std::istream&, bool) */

sentry * __thiscall std::istream::sentry::sentry(sentry *this,istream *param_1,bool param_2)

{
  ios *piVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  int *piVar7;

  iVar5 = *(int *)param_1;
  *this = (sentry)0x0;
  piVar1 = (ios *)(param_1 + *(int *)(iVar5 + -0xc));
  uVar3 = *(uint *)(piVar1 + 0x14);
  if (uVar3 != 0) goto LAB_41cec528;
  if (*(ostream **)(piVar1 + 0x70) == (ostream *)0x0) {
    if ((param_2) || (-1 < *(int *)(piVar1 + 0xc) << 0x13)) {
      *this = (sentry)0x1;
      return this;
    }
  }
  else {
    ostream::flush(*(ostream **)(piVar1 + 0x70));
    piVar1 = (ios *)(param_1 + *(int *)(*(int *)param_1 + -0xc));
    if ((param_2) || (-1 < *(int *)(piVar1 + 0xc) << 0x13)) {
LAB_41cec56e:
      uVar3 = *(uint *)(piVar1 + 0x14);
      if (uVar3 == 0) {
        *this = (sentry)0x1;
        return this;
      }
      goto LAB_41cec528;
    }
  }
  piVar7 = *(int **)(piVar1 + 0x78);
  if ((byte *)piVar7[2] < (byte *)piVar7[3]) {
    iVar5 = *(int *)(piVar1 + 0x7c);
    uVar3 = (uint)*(byte *)piVar7[2];
    if (iVar5 == 0) {
LAB_41cec5ac:
                    /* WARNING: Subroutine does not return */
      __throw_bad_cast();
    }
LAB_41cec4ee:
    do {
      while( true ) {
        if (-1 < (int)((uint)*(ushort *)(*(int *)(iVar5 + 0x18) + (uVar3 & 0xff) * 2) << 0x12)) {
          piVar1 = (ios *)(param_1 + *(int *)(*(int *)param_1 + -0xc));
          goto LAB_41cec56e;
        }
        pbVar4 = (byte *)piVar7[3];
        if ((byte *)piVar7[2] < pbVar4) {
          pbVar6 = (byte *)piVar7[2] + 1;
          piVar7[2] = (int)pbVar6;
        }
        else {
          iVar2 = (**(code **)(*piVar7 + 0x28))(piVar7);
          if (iVar2 == -1) goto LAB_41cec51a;
          pbVar6 = (byte *)piVar7[2];
          pbVar4 = (byte *)piVar7[3];
        }
        if (pbVar4 <= pbVar6) break;
        uVar3 = (uint)*pbVar6;
      }
      uVar3 = (**(code **)(*piVar7 + 0x24))(piVar7);
    } while (uVar3 != 0xffffffff);
LAB_41cec51a:
    piVar1 = (ios *)(param_1 + *(int *)(*(int *)param_1 + -0xc));
  }
  else {
    uVar3 = (**(code **)(*piVar7 + 0x24))(piVar7);
    piVar1 = (ios *)(param_1 + *(int *)(*(int *)param_1 + -0xc));
    iVar5 = *(int *)(piVar1 + 0x7c);
    if (iVar5 == 0) goto LAB_41cec5ac;
    if (uVar3 != 0xffffffff) goto LAB_41cec4ee;
  }
  uVar3 = *(uint *)(piVar1 + 0x14) | 2;
LAB_41cec528:
  ios::clear(piVar1,uVar3 | 4);
  return this;
}
