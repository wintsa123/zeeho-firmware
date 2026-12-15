// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_420555e0、FUN_420614e0、FUN_420619d4、inflateReset、FUN_42058ca0，使用字符串 "extra compressed data"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_42061aa8
// 地址：0x42061aa8
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

int FUN_42061aa8(int param_1,int param_2,size_t param_3,int *param_4)

{
  void *__s;
  undefined4 uVar1;
  void *__src;
  int iVar2;
  uint uVar3;
  int iVar4;
  size_t __n;
  int local_2c [2];

  uVar3 = *(uint *)(param_1 + 0x3d0);
  if (uVar3 - 1 < 0xfffffffd || uVar3 == 0xfffffffe) {
    if (uVar3 < param_3 + 1) {
      FUN_420555e0();
      return -4;
    }
  }
  else {
    uVar3 = 0xffffffff;
  }
  iVar4 = uVar3 - (param_3 + 1);
  uVar1 = *(undefined4 *)(param_1 + 0x264);
  if (iVar4 != -1) {
    *param_4 = iVar4;
  }
  iVar4 = FUN_420614e0(param_1,uVar1);
  if (iVar4 != 0) {
    if (iVar4 == 1) {
      iVar4 = -7;
    }
    return iVar4;
  }
  local_2c[0] = param_2 - param_3;
  iVar4 = FUN_420619d4(param_1,*(undefined4 *)(param_1 + 0x264),*(int *)(param_1 + 0x3ec) + param_3,
                       local_2c,0,param_4);
  if (iVar4 == 1) {
    iVar4 = inflateReset(param_1 + 0x1cc);
    if (iVar4 == 0) {
      iVar2 = *param_4;
      __n = param_3 + iVar2 + 1;
      __s = (void *)FUN_42058ca0(param_1,__n);
      if (__s == (void *)0x0) {
        FUN_420555e0(param_1,0xfffffffc);
        iVar4 = -4;
      }
      else {
        memset(__s,0,__n);
        iVar4 = FUN_420619d4(param_1,*(undefined4 *)(param_1 + 0x264),
                             *(int *)(param_1 + 0x3ec) + param_3,local_2c,(int)__s + param_3,param_4
                            );
        if (iVar4 == 1) {
          if (iVar2 == *param_4) {
            __src = *(void **)(param_1 + 0x3ec);
            *(undefined1 *)((int)__s + param_3 + iVar2) = 0;
            if (param_3 != 0) {
              memcpy(__s,__src,param_3);
            }
            *(void **)(param_1 + 0x3ec) = __s;
            *(size_t *)(param_1 + 0x3f0) = __n;
            png_free(param_1,__src);
            if (param_2 - param_3 != local_2c[0]) {
              png_chunk_benign_error(param_1,"extra compressed data");
            }
          }
          else {
            png_free(param_1,__s);
            iVar4 = -7;
          }
        }
        else if (iVar4 == 0) {
          png_free(param_1,__s);
          iVar4 = -7;
        }
        else {
          png_free(param_1,__s);
        }
      }
    }
    else {
      FUN_420555e0(param_1,1);
      iVar4 = -7;
    }
  }
  else if (iVar4 == 0) {
    iVar4 = -7;
  }
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  return iVar4;
}
