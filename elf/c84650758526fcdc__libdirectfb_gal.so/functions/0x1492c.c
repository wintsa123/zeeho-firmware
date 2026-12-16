// 功能：实现 galCheckState：检查条件或比较数据并返回判断结果；调用 gal_config_accelerated、gal_is_dest_format、gal_is_source_format、gal_is_yuv_format，操作全局量 LAB_00014944、LAB_000149ce，根据条件分支处理，读写参数对象字段。
// 名称：galCheckState
// 地址：0x1492c
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

void galCheckState(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;

  iVar1 = gal_config_accelerated(param_2 + 0x430,param_3,param_4,param_4,param_4);
  if ((iVar1 == 0) ||
     (iVar1 = gal_is_dest_format(param_2,*(undefined4 *)(*(int *)(param_3 + 100) + 0xd8)),
     iVar1 == 0)) goto LAB_00014944;
  if ((param_4 & 0xffff0000) == 0) {
    if (param_4 == 0) {
LAB_000149ce:
      if ((param_4 & 0xfff4ffff) != 0) goto LAB_00014944;
      goto LAB_000149d4;
    }
    if ((((param_4 & 0xffffffe0) != 0) ||
        (uVar3 = *(uint *)(param_3 + 0x34), (uVar3 & 0xffffffc0) != 0)) ||
       (((uVar3 & 1) != 0 && ((*(int *)(param_3 + 0x54) == 5 && ((int)(uVar3 << 0x1d) < 0))))))
    goto LAB_00014944;
    if (*(char *)(param_2 + 0x1c) != '\0') goto LAB_000149a6;
    if ((uVar3 & 0x21) == 0x21) goto LAB_00014944;
    if ((uVar3 & 1) != 0) {
      iVar1 = *(int *)(param_3 + 0x54);
      uVar2 = iVar1 - 9;
      bVar5 = 1 < uVar2;
      bVar4 = uVar2 == 2;
      if (2 < uVar2) {
        bVar5 = iVar1 != 3;
        bVar4 = iVar1 == 4;
      }
      if (!bVar5 || bVar4) goto LAB_00014944;
    }
    uVar3 = uVar3 & 0x1e;
  }
  else {
    iVar1 = gal_is_source_format(param_2,*(undefined4 *)(*(int *)(param_3 + 0x68) + 0xd8));
    if (iVar1 == 0) goto LAB_00014944;
    if (param_4 != 0x80000) {
      if ((param_4 & 0xffff) != 0) goto LAB_00014944;
      goto LAB_000149ce;
    }
    iVar1 = gal_is_source_format(param_2,*(undefined4 *)(*(int *)(param_3 + 0x194) + 0xd8));
    if (iVar1 == 0) goto LAB_00014944;
LAB_000149d4:
    uVar3 = *(uint *)(param_3 + 0x38);
    if ((uVar3 & 0xffbf8b00) != 0) goto LAB_00014944;
    if (*(char *)(*(int *)(param_1 + 0x20c) + 0x1c) != '\0') {
      if (*(char *)(*(int *)(param_1 + 0x20c) + 0x1d) != '\0') goto LAB_000149a6;
      if (*(int *)(param_3 + 0x54) == 5) {
        uVar2 = 0;
        if ((uVar3 & 4) != 0) {
          uVar2 = 8;
        }
        if ((int)(uVar3 << 0x16) < 0) {
          uVar2 = uVar2 | 0x10;
        }
        if ((int)(uVar3 << 0x1a) < 0) {
          uVar2 = uVar2 | 1;
        }
        if ((int)(uVar3 << 0x1f) < 0) {
          if ((int)(uVar3 << 0x1e) < 0) {
            iVar1 = *(int *)(&DAT_00018f4c + (uVar2 | 6) * 4);
            if (iVar1 << 0x1d < 0) goto LAB_00014944;
LAB_00014aaa:
            if ((iVar1 << 0x1e < 0) ||
               (((iVar1 << 0x1f < 0 && (*(int *)(param_3 + 0x68) != 0)) &&
                (*(int *)(*(int *)(param_3 + 0x68) + 0xd8) != 0x118005)))) goto LAB_00014944;
          }
          else if (*(int *)(&DAT_00018f4c + (uVar2 | 2) * 4) << 0x1d < 0) goto LAB_00014944;
        }
        else if ((int)(uVar3 << 0x1e) < 0) {
          iVar1 = *(int *)(&DAT_00018f4c + (uVar2 | 4) * 4);
          goto LAB_00014aaa;
        }
      }
      if (-1 < (int)(uVar3 << 0x1c)) goto LAB_000149a6;
      uVar3 = uVar3 & 3;
      goto joined_r0x000149a4;
    }
    iVar1 = gal_is_yuv_format(*(undefined4 *)(*(int *)(param_3 + 0x68) + 0xd8));
    uVar3 = *(uint *)(param_3 + 0x38);
    if ((*(uint *)(param_3 + 0x118) & 3) == 0) {
      if (-1 < (int)(uVar3 << 0x15)) {
        if (iVar1 != 0) goto joined_r0x00014ad6;
        goto LAB_00014a2a;
      }
      if ((iVar1 != 0) || ((uVar3 & 3) != 0)) goto LAB_00014944;
    }
    else {
      if ((int)(uVar3 << 0x15) < 0) goto LAB_00014944;
joined_r0x00014ad6:
      if ((uVar3 & 3) != 0) goto LAB_00014944;
LAB_00014a2a:
      if ((uVar3 & 3) != 0) {
        iVar1 = *(int *)(param_3 + 0x54);
        uVar2 = iVar1 - 9;
        bVar5 = 1 < uVar2;
        bVar4 = uVar2 == 2;
        if (2 < uVar2) {
          bVar5 = iVar1 != 3;
          bVar4 = iVar1 == 4;
        }
        if (!bVar5 || bVar4) goto LAB_00014944;
      }
    }
    uVar3 = uVar3 & 0xf4;
  }
joined_r0x000149a4:
  if (uVar3 == 0) {
LAB_000149a6:
    *(uint *)(param_3 + 0x9c) = *(uint *)(param_3 + 0x9c) | param_4;
    return;
  }
LAB_00014944:
  *(uint *)(param_3 + 0x9c) = *(uint *)(param_3 + 0x9c) & ~param_4;
  return;
}
