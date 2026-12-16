// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FT_Stream_OpenMemory、png_create_read_struct、png_create_info_struct、png_destroy_read_struct、png_set_longjmp_fn，使用字符串 "1.6.37"，并访问全局量 DAT_0003c425，根据条件分支处理。
// 名称：FUN_00040118
// 地址：0x40118
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_00040118(int param_1,uint param_2,uint param_3,int param_4,ushort *param_5,ushort *param_6,
                undefined4 param_7,undefined4 param_8,undefined4 param_9,char param_10)

{
  __jmp_buf_tag *__env;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  int local_60;
  int local_5c;
  int local_58;
  uint local_54;
  uint local_50;
  int local_4c;
  uint local_48;
  int local_44;
  undefined1 auStack_40 [44];

  local_60 = 0;
  if ((int)(param_3 | param_2) < 0) {
    return 6;
  }
  if (param_10 == '\0') {
    if (*(int *)(param_1 + 0x50) < (int)(*param_6 + param_2)) {
      return 6;
    }
    bVar6 = *param_5 + param_3 == *(int *)(param_1 + 0x4c);
    if ((int)(*param_5 + param_3) <= *(int *)(param_1 + 0x4c)) {
      bVar6 = param_4 == 0x20;
    }
    if (!bVar6) {
      return 6;
    }
    if (*(char *)(param_1 + 0x5e) != '\a') {
      return 6;
    }
  }
  FT_Stream_OpenMemory(auStack_40,param_8,param_9);
  local_5c = png_create_read_struct("1.6.37",&local_60,0x3ea81,&DAT_0003c425);
  if (local_5c == 0) {
    return 0x40;
  }
  local_58 = png_create_info_struct();
  if (local_58 == 0) {
    local_60 = 0x40;
    png_destroy_read_struct(&local_5c,0,0);
    return local_60;
  }
  __env = (__jmp_buf_tag *)png_set_longjmp_fn(local_5c,longjmp,0x188);
  iVar1 = _setjmp(__env);
  if (iVar1 == 0) {
    png_set_read_fn(local_5c,auStack_40,0x40761);
    png_read_info(local_5c,local_58);
    png_get_IHDR(local_5c,local_58,&local_54,&local_50,&local_4c,&local_48,&local_44,0,0);
    if (local_60 != 0) goto LAB_000401b0;
    if (param_10 == '\0') {
      if ((*param_6 != local_54) || (*param_5 != local_50)) goto LAB_000401b0;
    }
    else {
      *param_6 = (ushort)local_54;
      *param_5 = (ushort)local_50;
      iVar1 = (local_54 & 0xffff) * 4;
      *(undefined1 *)(param_1 + 0x5e) = 7;
      *(int *)(param_1 + 0x54) = iVar1;
      *(uint *)(param_1 + 0x50) = local_54 & 0xffff;
      *(uint *)(param_1 + 0x4c) = local_50 & 0xffff;
      *(undefined2 *)(param_1 + 0x5c) = 0x100;
      local_60 = ft_glyphslot_alloc_bitmap(param_1,iVar1 * (local_50 & 0xffff));
      if (local_60 != 0) goto LAB_000401b0;
    }
    if (local_48 == 3) {
      png_set_palette_to_rgb(local_5c);
    }
    if (local_48 == 0) {
      png_set_expand_gray_1_2_4_to_8(local_5c);
    }
    iVar1 = png_get_valid(local_5c,local_58,0x10);
    if (iVar1 != 0) {
      png_set_tRNS_to_alpha(local_5c);
    }
    if (local_4c == 0x10) {
      png_set_strip_16(local_5c);
    }
    if (local_4c < 8) {
      png_set_packing(local_5c);
    }
    if ((local_48 & 0xfffffffb) == 0) {
      png_set_gray_to_rgb(local_5c);
    }
    if (local_44 != 0) {
      png_set_interlace_handling(local_5c);
    }
    png_set_filler(local_5c,0xff,1);
    png_read_update_info(local_5c,local_58);
    png_get_IHDR(local_5c,local_58,&local_54,&local_50,&local_4c,&local_48,&local_44,0,0);
    if ((local_4c == 8) && ((local_48 & 0xfffffffb) == 2)) {
      if (local_48 == 2) {
        png_set_read_user_transform_fn(local_5c,&LAB_0003c3f8_1);
      }
      else {
        png_set_read_user_transform_fn(local_5c,&LAB_0003c388_1);
      }
      piVar2 = (int *)ft_mem_realloc(param_7,4,0,local_50,0,&local_60);
      if (local_60 == 0) {
        if (0 < (int)local_50) {
          iVar5 = *(int *)(param_1 + 0x54);
          iVar1 = iVar5 * param_3 + param_2 * 4;
          piVar3 = piVar2;
          do {
            piVar4 = piVar3 + 1;
            *piVar3 = *(int *)(param_1 + 0x58) + iVar1;
            iVar1 = iVar1 + iVar5;
            piVar3 = piVar4;
          } while (piVar4 != piVar2 + local_50);
        }
        png_read_image(local_5c,piVar2);
        ft_mem_free(param_7,piVar2);
        png_read_end(local_5c,local_58);
      }
      else {
        local_60 = 0x40;
      }
      goto LAB_000401b0;
    }
  }
  local_60 = 3;
LAB_000401b0:
  png_destroy_read_struct(&local_5c,&local_58,0);
  FT_Stream_Close(auStack_40);
  return local_60;
}
