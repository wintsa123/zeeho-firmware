// 功能：实现 av_sha_final：处理相关业务逻辑；调用 av_sha_update，操作全局量 DAT_00043b90，根据条件分支处理，包含循环遍历。
// 名称：av_sha_final
// 地址：0x317cc
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_sha_final(byte *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint local_20;
  uint uStack_1c;

  uVar1 = *(uint *)(param_1 + 8);
  uVar2 = *(uint *)(param_1 + 0xc);
  local_20 = ((uVar2 & 0x1f) << 3 | uVar1 >> 0x1d) << 0x18 |
             ((uVar2 & 0x1fffffff) >> 5 & 0xff) << 0x10 | ((uVar2 & 0x1fffffff) >> 0xd & 0xff) << 8
             | (uVar2 & 0x1fffffff) >> 0x15;
  uStack_1c = uVar1 << 0x1b | ((uVar1 & 0x1fffffff) >> 5 & 0xff) << 0x10 |
              ((uVar1 & 0x1fffffff) >> 0xd & 0xff) << 8 | (uVar1 & 0x1fffffff) >> 0x15;
  av_sha_update(param_1,&DAT_00043b90,1);
  uVar1 = *(uint *)(param_1 + 8);
  while ((uVar1 & 0x3f) != 0x38) {
    av_sha_update(param_1,"",1);
    uVar1 = *(uint *)(param_1 + 8);
  }
  av_sha_update(param_1,&local_20,8);
  if (*param_1 != 0) {
    uVar1 = *(uint *)(param_1 + 0x50);
    *param_2 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18;
    if (1 < *param_1) {
      uVar1 = *(uint *)(param_1 + 0x54);
      param_2[1] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                   uVar1 >> 0x18;
      if (2 < *param_1) {
        uVar1 = *(uint *)(param_1 + 0x58);
        param_2[2] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                     uVar1 >> 0x18;
        if (3 < *param_1) {
          uVar1 = *(uint *)(param_1 + 0x5c);
          param_2[3] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                       uVar1 >> 0x18;
          if (4 < *param_1) {
            uVar1 = *(uint *)(param_1 + 0x60);
            param_2[4] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                         uVar1 >> 0x18;
            if (5 < *param_1) {
              uVar1 = *(uint *)(param_1 + 100);
              param_2[5] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8
                           | uVar1 >> 0x18;
              if (6 < *param_1) {
                uVar1 = *(uint *)(param_1 + 0x68);
                param_2[6] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 |
                             (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
                if (7 < *param_1) {
                  uVar1 = *(uint *)(param_1 + 0x6c);
                  param_2[7] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 |
                               (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
                  if (8 < *param_1) {
                    uVar1 = *(uint *)(param_1 + 0x70);
                    param_2[8] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 |
                                 (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}
