// 功能：内部函数：中止执行流程或报告断言失败；调用 png_get_error_ptr、FUN_00011ce4、__assert_fail、FUN_00011a54、PNG，使用字符串 "read callback for 0 bytes"，并访问全局量 LAB_00013938，按多分支选择处理路径。
// 名称：FUN_000138f8
// 地址：0x138f8
// 组件：pngfix
// 反编译器：Ghidra 12.2

void FUN_000138f8(undefined4 param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int extraout_r2;
  uint uVar7;
  int *piVar8;
  int iVar9;
  undefined1 *puVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;

LAB_00013938:
  puVar2 = (undefined4 *)png_get_error_ptr(param_1);
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011ce4(puVar2,7,"read callback for 0 bytes");
  }
  if ((uint)puVar2[0x78] < 8) {
    if (puVar2[0x78] != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("file->read_count == 0","contrib/tools/pngfix.c",0xc85,"read_callback");
    }
    if ((int)(puVar2[3] << 0x1c) < 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("(file->status_code & TRUNCATED) == 0","contrib/tools/pngfix.c",0xc86,
                    "read_callback");
    }
    FUN_00011a54(puVar2,puVar2 + 0x75);
    uVar7 = puVar2[0x78];
    if (uVar7 == 4) {
      FUN_00011a54(puVar2,puVar2 + 0x76);
      uVar7 = puVar2[0x78];
    }
    if (uVar7 < 8) {
      if ((int)(puVar2[3] << 0x1c) < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00011ce4(puVar2,5,"not a PNG (too short)");
      }
                    /* WARNING: Subroutine does not return */
      __assert_fail("(file->status_code & TRUNCATED) != 0","contrib/tools/pngfix.c",0xc8f,
                    "read_callback");
    }
    if (puVar2[0x7a] == 0) {
      if ((puVar2[0x75] != -0x76afb1b9) || (puVar2[0x76] != 0xd0a1a0a)) {
                    /* WARNING: Subroutine does not return */
        FUN_00011ce4(puVar2,2,"not a PNG (signature)");
      }
      piVar11 = (int *)puVar2[0x7b];
      puVar2[0x79] = 0;
      iVar9 = 0;
      goto joined_r0x00013c14;
    }
    if (puVar2[0x7a] != 1) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("file->state == STATE_CHUNKS","contrib/tools/pngfix.c",0xca0,"read_callback");
    }
    if ((puVar2[0x75] != 0xd) || (puVar2[0x76] != 0x49484452)) {
                    /* WARNING: Subroutine does not return */
      FUN_00011ce4(puVar2,2,"not a PNG (IHDR)");
    }
    FUN_00012444(puVar2,puVar2 + 0x72);
  }
  piVar11 = (int *)puVar2[0x7b];
  iVar9 = puVar2[0x7a];
joined_r0x00013c14:
  if (piVar11 == (int *)0x0) {
    uVar7 = puVar2[0x75];
    uVar13 = puVar2[0x76];
  }
  else {
    uVar7 = piVar11[0xd];
    uVar13 = piVar11[0xe];
  }
  if (iVar9 == 0) goto LAB_00013a1a;
LAB_000139c8:
  if (piVar11 != (int *)0x0) {
    iVar12 = puVar2[0x79];
    switch(iVar12) {
    case 0:
      goto switchD_000139d8_caseD_0;
    case 1:
      goto switchD_000139d8_caseD_1;
    case 2:
      goto switchD_000139d8_caseD_2;
    case 3:
      goto switchD_000139d8_caseD_3;
    case 4:
      goto switchD_000139d8_caseD_4;
    case 5:
      goto switchD_000139d8_caseD_5;
    case 6:
      goto switchD_000139d8_caseD_6;
    case 7:
      goto switchD_000139d8_caseD_7;
    case 8:
      if (piVar11 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("chunk != NULL","contrib/tools/pngfix.c",0xd03,"read_callback");
      }
      iVar4 = FUN_000118ac(uVar13);
      iVar1 = extraout_r2;
      if (iVar9 == 2 || uVar7 == 0) {
        iVar1 = iVar12;
      }
      iVar12 = iVar1;
      piVar11[0xf] = iVar4;
      if (iVar9 != 2 && uVar7 != 0) {
        iVar9 = *piVar11;
        *(undefined4 *)(iVar9 + 0x1e0) = 8;
        FUN_00012928(iVar9,piVar11 + 10);
        iVar12 = puVar2[0x79];
      }
    default:
      switch(iVar12 - uVar7) {
      case 8:
        goto switchD_00013ae2_caseD_8;
      case 9:
        goto switchD_00013ae2_caseD_9;
      case 10:
        goto switchD_00013ae2_caseD_a;
      case 0xb:
        goto switchD_00013ae2_caseD_b;
      }
      if (puVar2[0x7a] != 2) goto switchD_00013dc4_default;
      iVar9 = puVar2[0x7c];
      if (iVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("idat != NULL","contrib/tools/pngfix.c",0xd24,"read_callback");
      }
      uVar3 = *(uint *)(iVar9 + 0x18);
      uVar6 = *(uint *)(iVar9 + 0x1c);
      if (uVar6 <= uVar3) {
        do {
          piVar8 = *(int **)(iVar9 + 0x10);
          if (uVar6 != uVar3) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("idat->idat_index == idat->idat_length","contrib/tools/pngfix.c",0xd31,
                          "read_callback");
          }
          if ((piVar8 == (int *)0x0) || (uVar6 = piVar8[2], uVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("cur != NULL && cur->count > 0","contrib/tools/pngfix.c",0xd32,
                          "read_callback");
          }
          uVar3 = *(int *)(iVar9 + 0x14) + 1;
          *(uint *)(iVar9 + 0x14) = uVar3;
          if (uVar6 <= uVar3) {
            if (uVar6 != uVar3) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("idat->idat_count == cur->count","contrib/tools/pngfix.c",0xd37,
                            "read_callback");
            }
            piVar8 = (int *)*piVar8;
            if ((piVar8 == (int *)0x0) || (piVar8[2] == 0)) {
                    /* WARNING: Subroutine does not return */
              FUN_00011ce4(puVar2,7,"read beyond end of IDAT");
            }
            uVar3 = 0;
            *(int **)(iVar9 + 0x10) = piVar8;
            *(undefined4 *)(iVar9 + 0x14) = 0;
          }
          *(undefined4 *)(iVar9 + 0x18) = 0;
          *(int *)(iVar9 + 0x1c) = piVar8[uVar3 + 3];
          FUN_00012468(puVar2);
          uVar3 = *(uint *)(iVar9 + 0x18);
          uVar6 = *(uint *)(iVar9 + 0x1c);
        } while (uVar6 <= uVar3);
      }
      *(uint *)(iVar9 + 0x18) = uVar3 + 1;
      goto switchD_00013dc4_default;
    }
  }
  if (puVar2[0x78] != 8) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("file->read_count == 8","contrib/tools/pngfix.c",0xcd1,"read_callback");
  }
  if (puVar2[0x7c] != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("file->idat == NULL","contrib/tools/pngfix.c",0xcd2,"read_callback");
  }
  FUN_00013614(puVar2);
  piVar11 = (int *)puVar2[0x7b];
  if (piVar11 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("chunk != NULL","contrib/tools/pngfix.c",0xcd5,"read_callback");
  }
  uVar7 = piVar11[0xd];
  uVar13 = piVar11[0xe];
  puVar2[0x79] = 0;
switchD_000139d8_caseD_0:
  uVar6 = uVar7 >> 0x18;
  puVar10 = param_2;
LAB_000139ec:
  param_2 = puVar10 + 1;
  *puVar10 = (char)uVar6;
  param_3 = param_3 + -1;
  if (((FILE *)puVar2[0xe] != (FILE *)0x0) &&
     (uVar3 = putc(uVar6,(FILE *)puVar2[0xe]), uVar6 != uVar3)) {
    piVar11 = __errno_location();
    iVar9 = *piVar11;
    puVar2[3] = puVar2[3] | 0x20;
    puVar2[5] = iVar9;
                    /* WARNING: Subroutine does not return */
    FUN_00011ce4(puVar2,6,"write byte");
  }
  puVar2[0x79] = puVar2[0x79] + 1;
  if (param_3 == 0) {
    return;
  }
  iVar9 = puVar2[0x7a];
  if (iVar9 != 0) goto LAB_000139c8;
LAB_00013a1a:
  switch(puVar2[0x79]) {
  case 0:
    goto switchD_000139d8_caseD_0;
  case 1:
switchD_000139d8_caseD_1:
    uVar6 = (uVar7 & 0xffffff) >> 0x10;
    puVar10 = param_2;
    goto LAB_000139ec;
  case 2:
switchD_000139d8_caseD_2:
    uVar6 = (uVar7 & 0xffff) >> 8;
    puVar10 = param_2;
    goto LAB_000139ec;
  case 3:
switchD_000139d8_caseD_3:
    uVar6 = uVar7 & 0xff;
    puVar10 = param_2;
    goto LAB_000139ec;
  case 4:
switchD_000139d8_caseD_4:
    uVar6 = uVar13 >> 0x18;
    puVar10 = param_2;
    goto LAB_000139ec;
  case 5:
switchD_000139d8_caseD_5:
    uVar6 = (uVar13 & 0xffffff) >> 0x10;
    puVar10 = param_2;
    goto LAB_000139ec;
  case 6:
switchD_000139d8_caseD_6:
    uVar6 = (uVar13 & 0xffff) >> 8;
    puVar10 = param_2;
    goto LAB_000139ec;
  case 7:
switchD_000139d8_caseD_7:
    uVar6 = uVar13 & 0xff;
    puVar10 = param_2;
    goto LAB_000139ec;
  case 8:
    if (uVar7 != 0x89504e47 || uVar13 != 0xd0a1a0a) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("length == sig1 && type == sig2","contrib/tools/pngfix.c",0xcfa,"read_callback")
      ;
    }
    puVar2[0x78] = 0;
    puVar2[0x7a] = 1;
    goto LAB_00013938;
  default:
    if (piVar11 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("chunk != NULL","contrib/tools/pngfix.c",0xd12,"read_callback");
    }
    switch(puVar2[0x79] - uVar7) {
    case 8:
switchD_00013ae2_caseD_8:
      uVar6 = (uint)*(byte *)((int)piVar11 + 0x3f);
      puVar10 = param_2;
      break;
    case 9:
switchD_00013ae2_caseD_9:
      uVar6 = (uint)*(ushort *)((int)piVar11 + 0x3e);
      puVar10 = param_2;
      break;
    case 10:
switchD_00013ae2_caseD_a:
      uVar6 = (uint)piVar11[0xf] >> 8;
      puVar10 = param_2;
      break;
    case 0xb:
switchD_00013ae2_caseD_b:
      uVar6 = piVar11[0xf];
      if (0x5f < *(byte *)*puVar2) {
        fwrite(&DAT_000146b0,1,3,stderr);
        FUN_00011bf0(uVar13,stderr);
        fprintf(stderr," %lu 0x%.8x\n",uVar7,~piVar11[0xf]);
      }
      puVar10 = param_2;
      if ((puVar2[0x7a] == 2) &&
         (((iVar9 = puVar2[0x7c], *(uint *)(iVar9 + 0x18) < *(uint *)(iVar9 + 0x1c) ||
           (*(int *)(iVar9 + 0x14) + 1U < *(uint *)(*(int *)(iVar9 + 0x10) + 8))) ||
          (*(int *)(iVar9 + 0x10) != *(int *)(iVar9 + 0xc))))) {
        uVar7 = FUN_00011fe8(iVar9,0);
        piVar11[0xd] = uVar7;
        if (uVar13 != 0x49444154) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("type == png_IDAT","contrib/tools/pngfix.c",0xd95,"read_callback");
        }
        puVar2[0x79] = 0xffffffff;
      }
      else {
        if ((0 < piVar11[0x11]) || (piVar11[0x10] != 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_00011ce4(puVar2,7,"pending rewrite");
        }
        puVar2[0x78] = 8;
        FUN_00012928(puVar2,puVar2 + 0x72);
        if (puVar2[0x7c] == 0) {
          uVar5 = puVar2[0x7b];
          puVar2[0x7b] = 0;
          FUN_00011874(uVar5,0x4c);
        }
        else {
          FUN_000120d0(puVar2 + 0x7c);
        }
      }
      break;
    default:
      goto switchD_00013dc4_default;
    }
    uVar6 = (uVar6 ^ 0xff) & 0xff;
    goto LAB_000139ec;
  }
switchD_00013dc4_default:
  uVar6 = FUN_00012494(puVar2);
  if (0 < piVar11[0x11]) {
    if (piVar11[0x10] == 0) {
      uVar6 = (uint)*(byte *)(piVar11 + 0x12);
      piVar11[0x11] = piVar11[0x11] + -1;
      *(undefined1 *)(piVar11 + 0x12) = *(undefined1 *)((int)piVar11 + 0x49);
    }
    else {
      piVar11[0x10] = piVar11[0x10] + -1;
    }
  }
  piVar11[0xf] = *(uint *)(&DAT_00016aa0 + ((piVar11[0xf] ^ uVar6) & 0xff) * 4) ^
                 (uint)piVar11[0xf] >> 8;
  puVar10 = param_2;
  goto LAB_000139ec;
}
