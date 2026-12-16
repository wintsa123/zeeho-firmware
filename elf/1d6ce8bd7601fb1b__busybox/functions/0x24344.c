// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_000976be、FUN_0008603c、FUN_0008fcc0、FUN_0009125c，使用字符串 "^lnqvscFiHhe:*f:*Lorm:+wxA:+B:+C:+EaI"，并访问全局量 DAT_000d9222，根据条件分支处理。
// 名称：FUN_00024344
// 地址：0x24344
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_00024344(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined *puVar9;
  int local_9c;
  int local_98;
  int local_94;
  undefined1 auStack_90 [16];
  uint local_80;

  local_98 = 0;
  DAT_000d9222 = 2;
  uVar2 = FUN_000911d4(param_2,"^lnqvscFiHhe:*f:*Lorm:+wxA:+B:+C:+EaI",&DAT_000d9250,&local_98,
                       &DAT_000d9228,&DAT_000d9244,&DAT_000d9240,&local_9c);
  if ((int)(uVar2 << 0xb) < 0) {
    if (-1 < (int)(uVar2 << 0xd)) {
      DAT_000d9244 = local_9c;
    }
    if (-1 < (int)(uVar2 << 0xc)) {
      DAT_000d9240 = local_9c;
    }
  }
  if ((uVar2 & 0x1025) == 0) goto LAB_00024430;
  DAT_000d9a98 = DAT_000d9a98 & 0xfffffffd;
  DAT_000d9240 = 0;
  DAT_000d9244 = 0;
  while( true ) {
    DAT_000d9230 = (DAT_000d9a98 & 0xf) >> 3;
    for (piVar7 = (int *)_DAT_000d9250; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
      uVar8 = piVar7[1];
      puVar3 = (undefined4 *)FUN_000976be(0x30);
      *puVar3 = uVar8;
      piVar7[1] = (int)puVar3;
    }
    if ((int)(DAT_000d9a98 << 0x14) < 0) {
      piVar7 = (int *)local_98;
      while (piVar7 != (int *)0x0) {
        iVar6 = *piVar7;
        uVar8 = piVar7[1];
        FUN_0008603c();
        uVar8 = FUN_0008fcc0(uVar8);
        while (iVar5 = FUN_0009125c(uVar8), iVar5 != 0) {
          piVar7 = (int *)FUN_000976be(0x30);
          *piVar7 = iVar5;
          FUN_00097892(&DAT_000d9250,piVar7);
        }
        FUN_00024318(uVar8);
        piVar7 = (int *)iVar6;
      }
      if (_DAT_000d9250 == 0) {
        puVar3 = (undefined4 *)FUN_000976be(0x30);
        *puVar3 = &DAT_000a750b;
        FUN_00097892(&DAT_000d9250,puVar3);
        DAT_000d9230 = DAT_000d9230 ^ 1;
      }
    }
    if (*DAT_000d9a58 == 'f') {
      DAT_000d9a98 = DAT_000d9a98 | 0x40;
    }
    if ((DAT_000d9a98 & 0x32000) == 0) {
      DAT_000d922c = 8;
    }
    if ((*DAT_000d9a58 == 'e') || ((int)(DAT_000d9a98 << 10) < 0)) {
      DAT_000d922c = DAT_000d922c | 1;
    }
    if ((int)(DAT_000d9a98 << 0x18) < 0) {
      DAT_000d922c = DAT_000d922c | 2;
    }
    piVar7 = (int *)(param_2 + DAT_000d91f4 * 4);
    if (_DAT_000d9250 != 0) goto LAB_000244ac;
    iVar6 = *(int *)(param_2 + DAT_000d91f4 * 4);
    if (iVar6 != 0) break;
    FUN_000812cc();
    param_2 = 0;
LAB_00024430:
    if (0 < DAT_000d9240) {
      if (0xfffffff < DAT_000d9240) {
        DAT_000d9240 = 0xfffffff;
      }
      DAT_000d9248 = FUN_000976be(DAT_000d9240 << 2);
    }
  }
  piVar7 = piVar7 + 1;
  piVar4 = (int *)FUN_000976be(0x30);
  *piVar4 = iVar6;
  FUN_00097892(&DAT_000d9250,piVar4);
LAB_000244ac:
  if ((*piVar7 != 0) && (piVar7[1] != 0)) {
    DAT_000d9234 = 1;
  }
  iVar6 = 0;
  if ((int)(DAT_000d9a98 << 0x17) < 0) {
    DAT_000d9234 = 1;
  }
  if ((int)(DAT_000d9a98 << 0x16) < 0) {
    DAT_000d9234 = 0;
  }
  do {
    DAT_000d9254 = (char *)*piVar7;
    if ((DAT_000d9254 == (char *)0x0) || ((*DAT_000d9254 == '-' && (DAT_000d9254[1] == '\0')))) {
      puVar9 = &DAT_000d9090;
      DAT_000d9254 = "(standard input)";
LAB_000244f2:
      iVar5 = FUN_00023b84(puVar9);
      iVar6 = iVar6 + iVar5;
      FUN_00024318(puVar9);
    }
    else if ((((int)(DAT_000d9a98 << 0x11) < 0) &&
             (iVar5 = FUN_0009c2f6(DAT_000d9254,auStack_90), iVar5 == 0)) &&
            ((local_80 & 0xf000) == 0x4000)) {
      if (-1 < (int)(DAT_000d9a98 << 0x16)) {
        DAT_000d9234 = 1;
      }
      local_94 = 0;
      FUN_0001c508(DAT_000d9254,0xd,&LAB_00023f0c_1,0,&local_94,0);
      iVar6 = iVar6 + local_94;
    }
    else {
      puVar9 = (undefined *)FUN_000804c4(DAT_000d9254);
      if (puVar9 != (undefined *)0x0) goto LAB_000244f2;
      if (-1 < (int)(DAT_000d9a98 << 0x1b)) {
        FUN_00081074(DAT_000d9254);
      }
      DAT_000d9238 = 1;
    }
    if ((*piVar7 == 0) || (piVar7 = piVar7 + 1, *piVar7 == 0)) {
      if (DAT_000d9238 == 0) {
        uVar1 = iVar6 == 0;
      }
      else {
        uVar1 = 2;
      }
      return uVar1;
    }
  } while( true );
}
