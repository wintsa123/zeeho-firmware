// 功能：实现 png_read_update_info：设置、写入或发送数据；调用 FUN_42057d44、FUN_4206464c、png_error，使用字符串 "png_read_update_info/png_start_read_image: du…"，并访问全局量 LAB_4205ee86，根据条件分支处理。
// 名称：png_read_update_info
// 地址：0x4205b4e8
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_read_update_info(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  short sVar2;
  undefined1 uVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  char cVar7;
  uint uVar8;
  undefined4 unaff_r4;
  uint uVar9;
  undefined4 unaff_r5;
  byte bVar10;

  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x1c0) << 0x19 < 0) {
    FUN_42057d44(param_1,"png_read_update_info/png_start_read_image: duplicate call",param_3,param_4
                );
    return;
  }
  FUN_4206464c();
  uVar8 = *(uint *)(param_1 + 0x1c4);
  if ((int)(uVar8 << 0x13) < 0) {
    uVar9 = (uint)*(byte *)((int)param_2 + 0x19);
    if (uVar9 != 3) {
      if ((*(short *)(param_1 + 0x290) != 0) && ((int)(uVar8 << 6) < 0)) {
        uVar9 = uVar9 | 4;
        *(char *)((int)param_2 + 0x19) = (char)uVar9;
      }
      bVar10 = *(byte *)(param_2 + 6);
      *(undefined2 *)((int)param_2 + 0x16) = 0;
      if (bVar10 < 8) {
        bVar10 = 8;
        *(undefined1 *)(param_2 + 6) = 8;
      }
      if (-1 < (int)(uVar8 << 0x18)) goto LAB_4205ee86;
LAB_4205ef78:
      uVar5 = *(undefined4 *)(param_1 + 0x2b0);
      uVar1 = *(undefined2 *)(param_1 + 0x2b4);
      *(undefined4 *)((int)param_2 + 0xaa) = *(undefined4 *)(param_1 + 0x2ac);
      *(undefined4 *)((int)param_2 + 0xae) = uVar5;
      *(undefined2 *)((int)param_2 + 0xb2) = uVar1;
      goto LAB_4205ee86;
    }
    sVar2 = *(short *)(param_1 + 0x290);
    iVar6 = *(int *)(param_1 + 0x284);
    bVar10 = 8;
    *(undefined1 *)(param_2 + 6) = 8;
    *(undefined2 *)((int)param_2 + 0x16) = 0;
    if (sVar2 == 0) {
      uVar9 = 2;
    }
    else {
      uVar9 = 6;
    }
    *(char *)((int)param_2 + 0x19) = (char)uVar9;
    if (iVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      png_error(param_1,"Palette is NULL in indexed image",uVar8,param_2,param_4,unaff_r4,unaff_r5);
    }
    if ((int)(uVar8 << 0x18) < 0) goto LAB_4205ef78;
    param_2[10] = *(int *)(param_1 + 0x410);
  }
  else {
    bVar10 = *(byte *)(param_2 + 6);
    uVar9 = (uint)*(byte *)((int)param_2 + 0x19);
    if ((int)(uVar8 << 0x18) < 0) goto LAB_4205ef78;
LAB_4205ee86:
    param_2[10] = *(int *)(param_1 + 0x410);
    if (bVar10 == 0x10) {
      if ((int)(uVar8 << 5) < 0) {
        *(undefined1 *)(param_2 + 6) = 8;
      }
      if ((int)(uVar8 << 0x15) < 0) {
        *(undefined1 *)(param_2 + 6) = 8;
      }
    }
  }
  if ((int)(uVar8 << 0x11) < 0) {
    uVar9 = uVar9 | 2;
    *(char *)((int)param_2 + 0x19) = (char)uVar9;
  }
  if ((uVar8 & 0x600000) == 0) {
    if (((-1 < (int)(uVar8 << 0x19)) || ((uVar9 & 0xfb) != 2)) || (*(int *)(param_1 + 0x34c) == 0))
    goto LAB_4205ef3c;
    if ((char)param_2[6] == '\b') {
      *(undefined1 *)((int)param_2 + 0x19) = 3;
      goto LAB_4205ef9c;
    }
LAB_4205eed8:
    if ((int)(uVar8 << 0x1d) < 0) {
      if (*(byte *)(param_2 + 6) < 8) {
        *(undefined1 *)(param_2 + 6) = 8;
      }
      if (uVar9 == 3) goto LAB_4205ef9c;
      goto LAB_4205eee0;
    }
    if (uVar9 != 3) goto LAB_4205eee0;
LAB_4205ef9c:
    *(undefined1 *)((int)param_2 + 0x1d) = 1;
    if (-1 < (int)(uVar8 << 0xd)) goto joined_r0x4205ef14;
    uVar9 = 3;
LAB_4205eeee:
    uVar9 = uVar9 & 0xfb;
    *(char *)((int)param_2 + 0x19) = (char)uVar9;
    *(undefined2 *)((int)param_2 + 0x16) = 0;
  }
  else {
    uVar9 = uVar9 & 0xfd;
    *(char *)((int)param_2 + 0x19) = (char)uVar9;
LAB_4205ef3c:
    if ((-1 < (int)(uVar8 << 0x16)) || ((char)param_2[6] != '\b')) goto LAB_4205eed8;
    if (uVar9 == 3) goto LAB_4205ef9c;
    *(undefined1 *)(param_2 + 6) = 0x10;
LAB_4205eee0:
    if ((int)(uVar9 << 0x1e) < 0) {
      uVar3 = 3;
    }
    else {
      uVar3 = 1;
    }
    *(undefined1 *)((int)param_2 + 0x1d) = uVar3;
    if ((int)(uVar8 << 0xd) < 0) goto LAB_4205eeee;
    if ((int)(uVar9 << 0x1d) < 0) {
      *(char *)((int)param_2 + 0x1d) = *(char *)((int)param_2 + 0x1d) + '\x01';
      goto joined_r0x4205ef14;
    }
  }
  if (((int)(uVar8 << 0x10) < 0) && ((uVar9 & 0xfd) == 0)) {
    if ((int)(uVar8 << 7) < 0) {
      *(byte *)((int)param_2 + 0x19) = (byte)uVar9 | 4;
    }
    *(char *)((int)param_2 + 0x1d) = *(char *)((int)param_2 + 0x1d) + '\x01';
  }
joined_r0x4205ef14:
  if ((int)(uVar8 << 0xb) < 0) {
    cVar7 = *(char *)(param_1 + 0x1b8);
    if (cVar7 == '\0') {
      cVar7 = (char)param_2[6];
    }
    else {
      *(char *)(param_2 + 6) = cVar7;
    }
    cVar4 = *(char *)(param_1 + 0x1b9);
    if (cVar4 == '\0') {
      cVar4 = *(char *)((int)param_2 + 0x1d);
    }
    else {
      *(char *)((int)param_2 + 0x1d) = cVar4;
    }
  }
  else {
    cVar4 = *(char *)((int)param_2 + 0x1d);
    cVar7 = (char)param_2[6];
  }
  bVar10 = cVar7 * cVar4;
  *(byte *)((int)param_2 + 0x1e) = bVar10;
  if (bVar10 < 8) {
    uVar8 = *param_2 * (uint)bVar10 + 7 >> 3;
  }
  else {
    uVar8 = *param_2 * (uint)(bVar10 >> 3);
  }
  param_2[3] = uVar8;
  *(uint *)(param_1 + 0x278) = uVar8;
  return;
}
