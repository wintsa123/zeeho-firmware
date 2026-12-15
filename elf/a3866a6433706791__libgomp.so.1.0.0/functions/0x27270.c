// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_00019fb0、CARRY4，使用字符串 "Logical CPU number %lu+%ld out of range"，并访问全局量 DAT_00042494，根据条件分支处理。
// 名称：FUN_00027270
// 地址：0x27270
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00027270(void *param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = DAT_00042494 * 8;
  memset(param_1,0,DAT_00042494);
  uVar1 = 0;
  if (uVar3 != 0) {
    do {
      if ((uVar1 >> 3 < DAT_00042494) &&
         ((int)((*(uint *)(param_2 + (uVar1 >> 5) * 4) >> (uVar1 & 0x1f)) << 0x1f) < 0)) {
        if ((int)param_3 < 0) {
          if (uVar1 < param_3 + uVar1) {
LAB_000272ee:
            FUN_00019fb0("Logical CPU number %lu+%ld out of range",uVar1,param_3,DAT_00042494,
                         param_4);
            return 0;
          }
LAB_000272aa:
          uVar2 = param_3 + uVar1;
          if (DAT_00042494 <= param_3 + uVar1 >> 3) goto LAB_000272c4;
        }
        else {
          if (param_3 != 0) {
            if (uVar3 <= param_3 + uVar1 || CARRY4(param_3,uVar1)) goto LAB_000272ee;
            goto LAB_000272aa;
          }
          uVar2 = uVar1;
        }
        *(uint *)((int)param_1 + (uVar2 >> 5) * 4) =
             1 << (uVar2 & 0x1f) | *(uint *)((int)param_1 + (uVar2 >> 5) * 4);
      }
LAB_000272c4:
      uVar1 = uVar1 + 1;
    } while (uVar3 != uVar1);
  }
  return 1;
}
