// 功能：实现 ufromfpf：处理相关业务逻辑；调用 feraiseexcept、coprocessor_movefromRt、CARRY4，操作全局量 LAB_41f38e5a、LAB_41f38e50，按多分支选择处理路径，返回处理结果。
// 名称：ufromfpf
// 地址：0x41f38d3c
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined8 ufromfpf(uint param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (param_3 == 0) goto LAB_41f38e5a;
  if ((param_1 & 0x7fffffff) == 0) {
    uVar1 = 0;
    uVar2 = 0;
    goto LAB_41f38e50;
  }
  uVar2 = (param_1 & 0x7fffffff) >> 0x17;
  uVar8 = param_3;
  if (0x3f < param_3) {
    uVar8 = 0x40;
  }
  iVar6 = uVar2 - 0x7f;
  if ((int)param_1 < 0) {
    if (-1 < iVar6) goto LAB_41f38e5a;
    iVar10 = -1;
    uVar5 = param_1 & 0x7fffff | 0x800000;
LAB_41f38e84:
    if (iVar6 < -1) {
      uVar1 = 0;
      uVar2 = 0;
      bVar11 = true;
LAB_41f38da4:
      switch(param_2) {
      case 0:
        uVar9 = 0;
switchD_41f38ec8_caseD_0:
        if ((int)param_1 < 0) {
LAB_41f38f36:
          if (uVar1 != 0 || uVar2 != 0) {
LAB_41f38e5a:
            feraiseexcept(1);
            puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
            *puVar4 = 0x21;
            return 0;
          }
          goto LAB_41f38e50;
        }
        if (uVar9 != 0 || bVar11) {
          bVar11 = 0xfffffffe < uVar1;
          uVar1 = uVar1 + 1;
          uVar2 = uVar2 + bVar11;
        }
        break;
      case 1:
        uVar9 = 0;
switchD_41f38ec8_caseD_1:
        if ((int)param_1 < 0) {
          if (uVar9 != 0 || bVar11) {
            bVar11 = 0xfffffffe < uVar1;
            uVar1 = uVar1 + 1;
            uVar2 = uVar2 + bVar11;
          }
          goto LAB_41f38f36;
        }
        break;
      default:
        goto switchD_41f38daa_caseD_2;
      }
    }
    else {
      uVar3 = 1 << (0x16U - iVar6 & 0xff);
      uVar7 = uVar3 & uVar5;
      uVar1 = uVar5 >> (0x17U - iVar6 & 0xff);
      uVar2 = 0;
      uVar9 = (uint)(uVar7 != 0);
      uVar5 = uVar3 - 1 & uVar5;
      bVar11 = uVar5 != 0;
      switch(param_2) {
      case 0:
        goto switchD_41f38ec8_caseD_0;
      case 1:
        goto switchD_41f38ec8_caseD_1;
      case 3:
        bVar11 = CARRY4(uVar1,uVar9);
        uVar1 = uVar1 + uVar9;
        uVar2 = (uint)bVar11;
        break;
      case 4:
        if ((uVar7 != 0) && (uVar5 != 0 || (uVar1 & 1) != 0)) {
          bVar11 = 0xfffffffe < uVar1;
          uVar1 = uVar1 + 1;
          uVar2 = (uint)bVar11;
        }
      }
switchD_41f38daa_caseD_2:
      if ((int)param_1 < 0) goto LAB_41f38f36;
    }
    if (iVar10 == 0x3f) {
      bVar11 = iVar6 == 0x3f;
      if (bVar11 && (uVar1 == 0 && uVar2 == 0)) {
        iVar6 = 1;
      }
      if (!bVar11 || (uVar1 != 0 || uVar2 != 0)) {
        iVar6 = 0;
      }
    }
    else {
      uVar5 = iVar10 + 1;
      if ((0 << (uVar5 & 0xff) | 1 << (iVar10 - 0x1fU & 0xff) | 1U >> (0x20 - uVar5 & 0xff)) ==
          uVar2 && 1 << (uVar5 & 0xff) == uVar1) {
        iVar6 = 1;
      }
      else {
        iVar6 = 0;
      }
    }
    if (iVar6 == 0) goto LAB_41f38e50;
    feraiseexcept(1);
    puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar4 = 0x21;
  }
  else {
    iVar10 = uVar8 - 1;
    if (iVar6 <= iVar10) {
      uVar5 = param_1 & 0x7fffff | 0x800000;
      if (iVar6 < 0x17) goto LAB_41f38e84;
      uVar3 = uVar2 - 0x96;
      uVar1 = uVar5 << (uVar3 & 0xff);
      uVar2 = 0 << (uVar3 & 0xff) | uVar5 << (uVar2 - 0xb6 & 0xff) | uVar5 >> (0x20 - uVar3 & 0xff);
      bVar11 = false;
      goto LAB_41f38da4;
    }
    feraiseexcept(1);
    puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar4 = 0x21;
  }
  if (param_3 < 0x40) {
    iVar6 = 1 << (uVar8 & 0xff);
    return CONCAT44(((0 << (uVar8 & 0xff) | 1 << (uVar8 - 0x20 & 0xff) | 1U >> (0x20 - uVar8 & 0xff)
                     ) - 1) + (uint)(iVar6 != 0),iVar6 + -1);
  }
  uVar1 = 0xffffffff;
  uVar2 = 0xffffffff;
LAB_41f38e50:
  return CONCAT44(uVar2,uVar1);
}
