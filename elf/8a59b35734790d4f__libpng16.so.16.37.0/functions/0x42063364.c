// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_chunk_error、FUN_420617cc、png_chunk_benign_error、FUN_420615c4、FUN_42061734，使用字符串 "missing IHDR"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_42063364
// 地址：0x42063364
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42063364(int param_1,int param_2,uint param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint local_28;
  uint local_24;

  if (-1 < *(int *)(param_1 + 0x1bc) << 0x1f) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,"missing IHDR");
  }
  if (*(int *)(param_1 + 0x1bc) << 0x1d < 0) {
    FUN_420617cc(param_1,param_3);
    png_chunk_benign_error(param_1,"out of place");
    return;
  }
  if ((param_2 != 0) && (*(int *)(param_2 + 8) << 0x11 < 0)) {
    FUN_420617cc(param_1,param_3);
    png_chunk_benign_error(param_1,"duplicate");
    return;
  }
  if (param_3 < 4) {
    FUN_420617cc(param_1,param_3);
    png_chunk_benign_error(param_1,"invalid");
  }
  else {
    pbVar2 = (byte *)FUN_420615c4(param_1,param_3 + 1,2);
    if (pbVar2 == (byte *)0x0) {
      png_chunk_benign_error(param_1,"out of memory");
      FUN_420617cc(param_1,param_3);
    }
    else {
      FUN_42061734(param_1,pbVar2,param_3);
      pbVar2[param_3] = 0;
      local_24 = FUN_420617cc(param_1);
      if (local_24 == 0) {
        if (1 < *pbVar2 - 1) {
          png_chunk_benign_error(param_1,"invalid unit");
          return;
        }
        local_28 = 1;
        iVar3 = FUN_42055d04(pbVar2,param_3,&local_24,&local_28);
        if ((iVar3 != 0) && (local_28 < param_3)) {
          uVar4 = local_28 + 1;
          pbVar1 = pbVar2 + local_28;
          local_28 = uVar4;
          if (*pbVar1 == 0) {
            if ((local_24 & 0x188) != 0x108) {
              png_chunk_benign_error(param_1,"non-positive width");
              return;
            }
            local_24 = (uint)*pbVar1;
            iVar3 = FUN_42055d04(pbVar2,param_3,&local_24,&local_28);
            if ((iVar3 == 0) || (local_28 != param_3)) {
              png_chunk_benign_error(param_1,"bad height format");
              return;
            }
            if ((local_24 & 0x188) == 0x108) {
              png_set_sCAL_s(param_1,param_2,*pbVar2,pbVar2 + 1,pbVar2 + uVar4);
              return;
            }
            png_chunk_benign_error(param_1,"non-positive height");
            return;
          }
        }
        png_chunk_benign_error(param_1,"bad width format");
        return;
      }
    }
  }
  return;
}
