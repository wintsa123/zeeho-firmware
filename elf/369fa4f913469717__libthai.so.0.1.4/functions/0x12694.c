// 功能：实现 th_strxfrm：处理相关业务逻辑；调用 FUN_000123a4、FUN_000123bc，操作全局量 LAB_000126d2、LAB_0001273c，根据条件分支处理，包含循环遍历。
// 名称：th_strxfrm
// 地址：0x12694
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

uint th_strxfrm(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;

  bVar1 = *param_2;
  pbVar8 = param_2;
  while (bVar1 != 0) {
    iVar6 = FUN_000123a4(bVar1,0);
    if (iVar6 != 0) {
      bVar1 = *pbVar8;
      if (bVar1 != 0) {
        uVar7 = param_3 - 1;
        uVar9 = 0;
        goto LAB_000126d2;
      }
      break;
    }
    pbVar8 = pbVar8 + 1;
    bVar1 = *pbVar8;
  }
  uVar9 = 0;
  goto LAB_0001273c;
LAB_000126d2:
  do {
    uVar3 = FUN_000123a4(bVar1,0);
    if ((*(ushort *)(_th_ctype_tbl + (uint)*pbVar8 * 2) & 0x70) == 0x30) {
      bVar1 = pbVar8[1];
      pbVar8 = pbVar8 + 1;
      while( true ) {
        if (bVar1 == 0) goto LAB_0001273c;
        iVar6 = FUN_000123a4(bVar1,0);
        if (iVar6 != 0) break;
        pbVar8 = pbVar8 + 1;
        bVar1 = *pbVar8;
      }
      if (*pbVar8 == 0) break;
      uVar2 = FUN_000123a4(*pbVar8,0);
      if (uVar7 <= uVar9) {
        return uVar9;
      }
      uVar4 = uVar9 + 1;
      if (param_1 == 0) {
        if (uVar7 <= uVar4) {
          return uVar4;
        }
      }
      else {
        *(undefined1 *)(param_1 + uVar9) = uVar2;
        if (uVar7 <= uVar4) {
          return uVar4;
        }
        *(undefined1 *)(param_1 + uVar4) = uVar3;
      }
      bVar1 = *pbVar8;
      uVar9 = uVar9 + 2;
    }
    else {
      if (uVar7 <= uVar9) {
        return uVar9;
      }
      if (param_1 != 0) {
        *(undefined1 *)(param_1 + uVar9) = uVar3;
      }
      bVar1 = pbVar8[1];
      uVar9 = uVar9 + 1;
      pbVar8 = pbVar8 + 1;
      while( true ) {
        if (bVar1 == 0) goto LAB_0001273c;
        iVar6 = FUN_000123a4(bVar1,0);
        if (iVar6 != 0) break;
        pbVar8 = pbVar8 + 1;
        bVar1 = *pbVar8;
      }
      bVar1 = *pbVar8;
    }
  } while (bVar1 != 0);
LAB_0001273c:
  iVar6 = 1;
  do {
    uVar3 = FUN_000123bc(iVar6);
    if (param_3 - 1U <= uVar9) {
      return uVar9;
    }
    if (param_1 != 0) {
      *(undefined1 *)(param_1 + uVar9) = uVar3;
    }
    bVar1 = *param_2;
    uVar9 = uVar9 + 1;
    if (bVar1 != 0) {
      pbVar8 = param_2;
      do {
        uVar3 = FUN_000123a4(bVar1,iVar6);
        if (param_3 - 1U == uVar9) {
          return uVar9;
        }
        if (param_1 != 0) {
          *(undefined1 *)(param_1 + uVar9) = uVar3;
        }
        bVar1 = pbVar8[1];
        uVar9 = uVar9 + 1;
        pbVar8 = pbVar8 + 1;
        while( true ) {
          if (bVar1 == 0) goto LAB_0001279a;
          iVar5 = FUN_000123a4(bVar1,iVar6);
          if (iVar5 != 0) break;
          pbVar8 = pbVar8 + 1;
          bVar1 = *pbVar8;
        }
        bVar1 = *pbVar8;
      } while (bVar1 != 0);
    }
LAB_0001279a:
    iVar6 = iVar6 + 1;
    if (iVar6 == 4) {
      if (param_1 != 0) {
        *(undefined1 *)(param_1 + uVar9) = 0;
      }
      return uVar9;
    }
  } while( true );
}
