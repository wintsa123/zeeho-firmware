// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_001078a0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001087f8
// 地址：0x1087f8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_001087f8(int param_1,byte *param_2,void *param_3,undefined4 param_4)

{
  size_t __n;
  uint *puVar1;
  undefined4 *unaff_r7;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [4];

  if (param_2 != (byte *)0x0 || param_3 != (void *)0x0) {
    puVar1 = *(uint **)(param_1 + 0x60);
    puVar1[0x2a] = 0;
    puVar1[0x2b] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar1[0x2c] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar1[0x2d] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar1[0x32] = 0xffffffff;
    puVar1[0x2e] = 0;
    puVar1[0x2f] = 0;
    if (param_3 == (void *)0x0) {
      if (param_2 != (byte *)0x0) {
        *puVar1 = (uint)param_2[1] << 8 | (uint)param_2[2] << 0x10 | (uint)*param_2 |
                  (uint)param_2[3] << 0x18;
        puVar1[1] = (uint)param_2[6] << 0x10 | (uint)param_2[5] << 8 | (uint)param_2[4] |
                    (uint)param_2[7] << 0x18;
        puVar1[2] = (uint)param_2[10] << 0x10 | (uint)param_2[9] << 8 | (uint)param_2[8] |
                    (uint)param_2[0xb] << 0x18;
        puVar1[3] = (uint)param_2[0xe] << 0x10 | (uint)param_2[0xd] << 8 | (uint)param_2[0xc] |
                    (uint)param_2[0xf] << 0x18;
        puVar1[4] = (uint)param_2[0x12] << 0x10 | (uint)param_2[0x11] << 8 | (uint)param_2[0x10] |
                    (uint)param_2[0x13] << 0x18;
        puVar1[5] = (uint)param_2[0x16] << 0x10 | (uint)param_2[0x15] << 8 | (uint)param_2[0x14] |
                    (uint)param_2[0x17] << 0x18;
        puVar1[6] = (uint)param_2[0x1a] << 0x10 | (uint)param_2[0x19] << 8 | (uint)param_2[0x18] |
                    (uint)param_2[0x1b] << 0x18;
        puVar1[7] = (uint)param_2[0x1e] << 0x10 | (uint)param_2[0x1d] << 8 | (uint)param_2[0x1c] |
                    (uint)param_2[0x1f] << 0x18;
      }
      puVar1[0x1c] = 0;
      return 1;
    }
    __n = puVar1[0x31];
    local_28 = 0;
    local_24 = 0;
    if (0x10 < (int)__n) {
      unaff_r7 = &local_28;
    }
    uStack_20 = 0;
    uStack_1c = 0;
    if ((int)__n < 0x11) {
      unaff_r7 = &local_28;
      memcpy(auStack_18 + -__n,param_3,__n);
    }
    FUN_001078a0(param_1,param_2,unaff_r7,param_4);
    puVar1[0x20] = puVar1[0xb];
    *(undefined8 *)(puVar1 + 0x1e) = *(undefined8 *)(puVar1 + 9);
  }
  return 1;
}
