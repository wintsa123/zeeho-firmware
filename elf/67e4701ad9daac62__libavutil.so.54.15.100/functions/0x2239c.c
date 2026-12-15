// 功能：实现 av_image_copy_to_buffer：复制、移动或整理数据；调用 av_pix_fmt_desc_get、av_image_get_buffer_size、av_image_fill_linesizes、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：av_image_copy_to_buffer
// 地址：0x2239c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_image_copy_to_buffer
              (void *param_1,int param_2,int param_3,int *param_4,undefined4 param_5,
              undefined4 param_6,int param_7,int param_8)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  uint uVar5;
  sbyte sVar6;
  int iVar7;
  int iVar8;
  size_t __n;
  void *__src;
  undefined4 *local_54;
  uint local_50;
  size_t local_38 [5];

  iVar1 = av_pix_fmt_desc_get(param_5);
  iVar2 = av_image_get_buffer_size(param_5,param_6,param_7,param_8);
  if (param_2 < iVar2 || iVar2 < 0) {
    return -0x16;
  }
  uVar3 = (uint)*(byte *)(iVar1 + 4);
  local_50 = uVar3;
  if (uVar3 != 0) {
    uVar5 = *(byte *)(iVar1 + 8) & 3;
    if (uVar3 == 1) {
      local_50 = uVar5;
    }
    else {
      local_50 = *(byte *)(iVar1 + 10) & 3;
      if (local_50 < uVar5) {
        local_50 = uVar5;
      }
      if (uVar3 != 2) {
        uVar5 = *(byte *)(iVar1 + 0xc) & 3;
        if (local_50 < uVar5) {
          local_50 = uVar5;
        }
        if (uVar3 != 3) {
          uVar3 = *(byte *)(iVar1 + 0xe) & 3;
          if (uVar3 < local_50) {
            uVar3 = local_50;
          }
          local_50 = uVar3;
        }
      }
    }
  }
  av_image_fill_linesizes(local_38,param_5,param_6);
  local_54 = (undefined4 *)(param_3 + -4);
  sVar6 = 0;
  uVar3 = 0;
  while( true ) {
    local_54 = local_54 + 1;
    __src = (void *)*local_54;
    iVar8 = (1 << sVar6) + param_7 + -1 >> sVar6;
    if (0 < iVar8) {
      iVar7 = 0;
      __n = local_38[uVar3];
      uVar5 = (param_8 + __n) - 1 & -param_8;
      pvVar4 = param_1;
      do {
        iVar7 = iVar7 + 1;
        pvVar4 = memcpy(pvVar4,__src,__n);
        __src = (void *)((int)__src + *param_4);
        pvVar4 = (void *)((int)pvVar4 + uVar5);
      } while (iVar8 != iVar7);
      param_1 = (void *)(uVar5 * iVar8 + (int)param_1);
    }
    if (local_50 == uVar3) break;
    param_4 = param_4 + 1;
    if (uVar3 < 2) {
      sVar6 = *(sbyte *)(iVar1 + 6);
      uVar3 = uVar3 + 1;
    }
    else {
      sVar6 = 0;
      uVar3 = uVar3 + 1;
    }
  }
  if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1e) < 0) {
    iVar1 = 0;
    do {
      *(undefined4 *)(((int)param_1 + 3U & 0xfffffffc) + iVar1) =
           *(undefined4 *)(*(int *)(param_3 + 4) + iVar1);
      iVar1 = iVar1 + 4;
    } while (iVar1 != 0x400);
  }
  return iVar2;
}
