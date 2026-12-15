// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 block、FUN_0008c720、software_interrupt、FUN_000850cc、FUN_000986b4，根据条件分支处理。
// 名称：FUN_00086aac
// 地址：0x86aac
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00086b1a) */
/* WARNING: Removing unreachable block (ram,0x00086b22) */

undefined4
FUN_00086aac(undefined4 param_1,uint param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6,uint param_7,uint param_8)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if ((param_8 & 0xfffff000) == 0 && (param_7 & 0xfff) == 0) {
    if (param_2 < 0x7fffffff) {
      if (param_4 << 0x1b < 0) {
        FUN_0008c720();
      }
      software_interrupt(0);
      uVar2 = FUN_000850cc(param_1,param_2,param_3);
      return uVar2;
    }
    puVar1 = (undefined4 *)FUN_000986b4();
    uVar2 = 0xc;
  }
  else {
    puVar1 = (undefined4 *)FUN_000986b4();
    uVar2 = 0x16;
  }
  *puVar1 = uVar2;
  return 0xffffffff;
}
