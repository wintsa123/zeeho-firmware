// 功能：实现 png_free_data：清理、释放相关资源或注销对象；调用 png_free，操作全局量 LAB_4205500e、LAB_42055014，根据条件分支处理，包含循环遍历。
// 名称：png_free_data
// 地址：0x42054f90
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_free_data(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  if (param_1 == 0 || param_2 == 0) {
    return;
  }
  iVar1 = *(int *)(param_2 + 0x88);
  uVar3 = *(uint *)(param_2 + 0xf4);
  uVar2 = param_3 & uVar3;
  if ((iVar1 == 0) || (-1 < (int)(uVar2 << 0x11))) {
LAB_4205500e:
    if (-1 < (int)(uVar2 << 0x12)) goto LAB_42055014;
LAB_420551c4:
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffffef;
    png_free(param_1,*(undefined4 *)(param_2 + 0x9c));
    uVar3 = *(uint *)(param_2 + 0xf4);
    *(undefined4 *)(param_2 + 0x9c) = 0;
    uVar2 = param_3 & uVar3;
    *(undefined2 *)(param_2 + 0x16) = 0;
    if ((int)(uVar2 << 0x17) < 0) goto LAB_42055254;
LAB_4205501a:
    if (-1 < (int)(uVar2 << 0x18)) goto LAB_42055020;
LAB_420551ee:
    png_free(param_1,*(undefined4 *)(param_2 + 0xdc));
    iVar5 = 0;
    png_free(param_1,*(undefined4 *)(param_2 + 0xe8));
    iVar1 = *(int *)(param_2 + 0xec);
    *(undefined4 *)(param_2 + 0xdc) = 0;
    *(undefined4 *)(param_2 + 0xe8) = 0;
    if (iVar1 != 0) {
      if (*(char *)(param_2 + 0xf1) != '\0') {
        do {
          png_free(param_1,*(undefined4 *)(iVar1 + iVar5 * 4));
          iVar5 = iVar5 + 1;
          iVar1 = *(int *)(param_2 + 0xec);
        } while (iVar5 < (int)(uint)*(byte *)(param_2 + 0xf1));
      }
      png_free(param_1);
      *(undefined4 *)(param_2 + 0xec) = 0;
    }
    uVar3 = *(uint *)(param_2 + 0xf4);
    uVar2 = param_3 & uVar3;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xfffffbff;
    if ((int)(uVar2 << 0x1b) < 0) goto LAB_42055192;
LAB_42055026:
    iVar1 = *(int *)(param_2 + 0x100);
  }
  else {
    if (param_4 == -1) {
      if (0 < *(int *)(param_2 + 0x80)) {
        iVar5 = 0;
        do {
          iVar4 = iVar5 * 0x1c;
          iVar5 = iVar5 + 1;
          png_free(param_1,*(undefined4 *)(iVar4 + iVar1 + 4));
          iVar1 = *(int *)(param_2 + 0x88);
        } while (iVar5 < *(int *)(param_2 + 0x80));
      }
      png_free(param_1);
      uVar3 = *(uint *)(param_2 + 0xf4);
      *(undefined4 *)(param_2 + 0x88) = 0;
      uVar2 = param_3 & uVar3;
      *(undefined4 *)(param_2 + 0x80) = 0;
      *(undefined4 *)(param_2 + 0x84) = 0;
      goto LAB_4205500e;
    }
    png_free(param_1,*(undefined4 *)(iVar1 + param_4 * 0x1c + 4));
    uVar3 = *(uint *)(param_2 + 0xf4);
    uVar2 = param_3 & uVar3;
    *(undefined4 *)(*(int *)(param_2 + 0x88) + param_4 * 0x1c + 4) = 0;
    if ((int)(uVar2 << 0x12) < 0) goto LAB_420551c4;
LAB_42055014:
    if (-1 < (int)(uVar2 << 0x17)) goto LAB_4205501a;
LAB_42055254:
    png_free(param_1,*(undefined4 *)(param_2 + 0x10c));
    png_free(param_1,*(undefined4 *)(param_2 + 0x110));
    uVar3 = *(uint *)(param_2 + 0xf4);
    uVar2 = param_3 & uVar3;
    *(undefined4 *)(param_2 + 0x10c) = 0;
    *(undefined4 *)(param_2 + 0x110) = 0;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffbfff;
    if ((int)(uVar2 << 0x18) < 0) goto LAB_420551ee;
LAB_42055020:
    if (-1 < (int)(uVar2 << 0x1b)) goto LAB_42055026;
LAB_42055192:
    png_free(param_1,*(undefined4 *)(param_2 + 0x74));
    png_free(param_1,*(undefined4 *)(param_2 + 0x78));
    iVar1 = *(int *)(param_2 + 0x100);
    uVar3 = *(uint *)(param_2 + 0xf4);
    *(undefined4 *)(param_2 + 0x74) = 0;
    uVar2 = param_3 & uVar3;
    *(undefined4 *)(param_2 + 0x78) = 0;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffefff;
  }
  if ((iVar1 != 0) && ((int)(uVar2 << 0x1a) < 0)) {
    if (param_4 != -1) {
      iVar5 = param_4 * 0x10;
      png_free(param_1,*(undefined4 *)(iVar1 + iVar5));
      png_free(param_1,*(undefined4 *)(*(int *)(param_2 + 0x100) + iVar5 + 8));
      iVar1 = *(int *)(param_2 + 0x100);
      uVar3 = *(uint *)(param_2 + 0xf4);
      *(undefined4 *)(iVar1 + iVar5) = 0;
      uVar2 = param_3 & uVar3;
      *(undefined4 *)(iVar1 + iVar5 + 8) = 0;
      iVar1 = *(int *)(param_2 + 0xf8);
      goto joined_r0x4205530e;
    }
    if (0 < *(int *)(param_2 + 0x104)) {
      iVar5 = 0;
      do {
        iVar4 = iVar5 * 0x10;
        iVar5 = iVar5 + 1;
        png_free(param_1,*(undefined4 *)(iVar1 + iVar4));
        png_free(param_1,*(undefined4 *)(*(int *)(param_2 + 0x100) + iVar4 + 8));
        iVar1 = *(int *)(param_2 + 0x100);
      } while (iVar5 < *(int *)(param_2 + 0x104));
    }
    png_free(param_1);
    uVar3 = *(uint *)(param_2 + 0xf4);
    uVar2 = param_3 & uVar3;
    *(undefined4 *)(param_2 + 0x100) = 0;
    *(undefined4 *)(param_2 + 0x104) = 0;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffdfff;
  }
  iVar1 = *(int *)(param_2 + 0xf8);
joined_r0x4205530e:
  if ((iVar1 != 0) && ((int)(uVar2 << 0x16) < 0)) {
    if (param_4 == -1) {
      if (0 < *(int *)(param_2 + 0xfc)) {
        iVar5 = 0;
        do {
          iVar4 = iVar5 * 0x14;
          iVar5 = iVar5 + 1;
          png_free(param_1,*(undefined4 *)(iVar4 + iVar1 + 8));
          iVar1 = *(int *)(param_2 + 0xf8);
        } while (iVar5 < *(int *)(param_2 + 0xfc));
      }
      png_free(param_1);
      uVar3 = *(uint *)(param_2 + 0xf4);
      *(undefined4 *)(param_2 + 0xf8) = 0;
      uVar2 = param_3 & uVar3;
      *(undefined4 *)(param_2 + 0xfc) = 0;
    }
    else {
      png_free(param_1,*(undefined4 *)(iVar1 + param_4 * 0x14 + 8));
      uVar3 = *(uint *)(param_2 + 0xf4);
      uVar2 = param_3 & uVar3;
      *(undefined4 *)(*(int *)(param_2 + 0xf8) + param_4 * 0x14 + 8) = 0;
    }
  }
  if ((int)(uVar2 << 0x10) < 0) {
    if (*(int *)(param_2 + 0xd4) != 0) {
      png_free(param_1);
      *(undefined4 *)(param_2 + 0xd4) = 0;
    }
    if (*(int *)(param_2 + 0xd0) != 0) {
      png_free(param_1);
      *(undefined4 *)(param_2 + 0xd0) = 0;
    }
    uVar3 = *(uint *)(param_2 + 0xf4);
    uVar2 = param_3 & uVar3;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xfffeffff;
  }
  if ((int)(uVar2 << 0x1c) < 0) {
    png_free(param_1,*(undefined4 *)(param_2 + 0xd8));
    uVar3 = *(uint *)(param_2 + 0xf4);
    uVar2 = param_3 & uVar3;
    *(undefined4 *)(param_2 + 0xd8) = 0;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffffbf;
  }
  if ((int)(uVar2 << 0x13) < 0) {
    png_free(param_1,*(undefined4 *)(param_2 + 0x10));
    uVar3 = *(uint *)(param_2 + 0xf4);
    uVar2 = param_3 & uVar3;
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xfffffff7;
    *(undefined2 *)(param_2 + 0x14) = 0;
  }
  if ((int)(uVar2 << 0x19) < 0) {
    iVar1 = *(int *)(param_2 + 0x114);
    if (iVar1 != 0) {
      if (*(int *)(param_2 + 4) != 0) {
        uVar2 = 0;
        do {
          png_free(param_1,*(undefined4 *)(iVar1 + uVar2 * 4));
          uVar2 = uVar2 + 1;
          iVar1 = *(int *)(param_2 + 0x114);
        } while (uVar2 < *(uint *)(param_2 + 4));
      }
      png_free(param_1);
      uVar3 = *(uint *)(param_2 + 0xf4);
      *(undefined4 *)(param_2 + 0x114) = 0;
    }
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffff7fff;
  }
  if (param_4 != -1) {
    param_3 = param_3 & 0xffffbddf;
  }
  *(uint *)(param_2 + 0xf4) = uVar3 & ~param_3;
  return;
}
