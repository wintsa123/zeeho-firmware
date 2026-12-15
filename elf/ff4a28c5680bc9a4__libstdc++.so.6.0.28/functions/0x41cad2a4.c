// 功能：实现 seekoff：处理相关业务逻辑；调用 std::strstreambuf::seekoff、VectorShiftRight、CARRY4、SBORROW4，操作全局量 LAB_41cad2e0、LAB_41cad2c6，根据条件分支处理，读写参数对象字段。
// 名称：seekoff
// 地址：0x41cad2a4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::strstreambuf::seekoff(long long, std::_Ios_Seekdir, std::_Ios_Openmode) */

void std::strstreambuf::seekoff
               (undefined8 *param_1,int param_2,uint param_3,int param_4,uint param_5,uint param_6)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined8 uVar9;

  if (((param_6 & 0x18) == 0x18) && ((param_5 & 0xfffffffd) == 0)) {
    bVar2 = true;
LAB_41cad2e0:
    if (*(int *)(param_2 + 0x14) == 0) goto LAB_41cad2c6;
    bVar1 = true;
  }
  else {
    if ((param_6 & 8) == 0) {
      if (-1 < (int)(param_6 << 0x1b)) goto LAB_41cad2c6;
      bVar2 = false;
      goto LAB_41cad2e0;
    }
    bVar1 = false;
    bVar2 = true;
  }
  if (*(int *)(param_2 + 8) == 0) goto LAB_41cad2c6;
  iVar5 = *(int *)(param_2 + 0x18);
  iVar7 = *(int *)(param_2 + 4);
  iVar6 = iVar5;
  if (iVar5 == 0) {
    iVar6 = *(int *)(param_2 + 0xc);
  }
  if (param_5 == 1) {
    iVar4 = *(int *)(param_2 + 8) - iVar7;
    if (bVar1) {
      iVar4 = *(int *)(param_2 + 0x14) - iVar7;
    }
    uVar9 = CONCAT44(iVar4,iVar4);
LAB_41cad38a:
    uVar9 = VectorShiftRight(uVar9,0x20);
    bVar8 = CARRY4((uint)uVar9,param_3);
    param_3 = (uint)uVar9 + param_3;
    param_4 = (int)((ulonglong)uVar9 >> 0x20) + param_4 + (uint)bVar8;
  }
  else {
    if (param_5 == 2) {
      uVar9 = CONCAT44(iVar6 - iVar7,iVar6 - iVar7);
      goto LAB_41cad38a;
    }
    if (param_5 != 0) goto LAB_41cad2c6;
    uVar9 = 0;
  }
  if ((-1 < param_4) &&
     (uVar3 = iVar6 - iVar7, iVar6 = (int)uVar3 >> 0x1f,
     (int)((iVar6 - param_4) - (uint)(uVar3 < param_3)) < 0 ==
     (SBORROW4(iVar6,param_4) != SBORROW4(iVar6 - param_4,(uint)(uVar3 < param_3))))) {
    if (bVar1) {
      if (iVar7 + param_3 < *(uint *)(param_2 + 0x10)) {
        *(int *)(param_2 + 0x10) = iVar7;
        *(uint *)(param_2 + 0x14) = iVar7 + param_3;
      }
      else {
        *(uint *)(param_2 + 0x14) = iVar7 + param_3;
      }
    }
    if (bVar2) {
      uVar3 = *(int *)(param_2 + 0xc) - iVar7;
      iVar6 = (int)uVar3 >> 0x1f;
      if ((int)((iVar6 - param_4) - (uint)(uVar3 < param_3)) < 0 ==
          (SBORROW4(iVar6,param_4) != SBORROW4(iVar6 - param_4,(uint)(uVar3 < param_3)))) {
        *(uint *)(param_2 + 8) = param_3 + iVar7;
      }
      else {
        uVar3 = *(int *)(param_2 + 0x14) - iVar7;
        iVar6 = (int)uVar3 >> 0x1f;
        if ((int)((iVar6 - param_4) - (uint)(uVar3 < param_3)) < 0 ==
            (SBORROW4(iVar6,param_4) != SBORROW4(iVar6 - param_4,(uint)(uVar3 < param_3)))) {
          *(uint *)(param_2 + 8) = param_3 + iVar7;
          *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0x14);
        }
        else {
          *(uint *)(param_2 + 8) = param_3 + iVar7;
          *(int *)(param_2 + 0xc) = iVar5;
        }
      }
    }
    *param_1 = uVar9;
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((int)param_1 + 0xc) = 0;
    return;
  }
LAB_41cad2c6:
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  *param_1 = 0xff;
  return;
}
