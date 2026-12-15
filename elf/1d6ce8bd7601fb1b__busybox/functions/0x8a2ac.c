// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 block、FUN_000850cc、software_interrupt、FUN_0008b6e8，操作全局量 DAT_000a750b、LAB_0009c28c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008a2ac
// 地址：0x8a2ac
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0009c29e) */
/* WARNING: Removing unreachable block (ram,0x0009c1f2) */
/* WARNING: Removing unreachable block (ram,0x0009c204) */
/* WARNING: Removing unreachable block (ram,0x0009c1c0) */
/* WARNING: Removing unreachable block (ram,0x0009c1da) */
/* WARNING: Removing unreachable block (ram,0x0009c1fe) */

void FUN_0008a2ac(int param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *extraout_r1;
  undefined8 local_b8 [2];
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 local_9c;
  undefined8 local_98;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined8 local_58;

  if (param_1 < 0) {
    FUN_000850cc(0xfffffff7);
    return;
  }
  if (param_1 < 0) {
    puVar1 = (undefined8 *)&DAT_000a750b;
    software_interrupt(0);
  }
  else {
    puVar1 = local_b8;
    software_interrupt(0);
    if (param_1 == -9) {
      puVar1 = (undefined8 *)0x1;
      software_interrupt(0);
      goto LAB_0009c28c;
    }
  }
  if (param_1 == 0) {
    FUN_0008b6e8(param_2,0,0x68);
    *param_2 = local_b8[0];
    *(undefined4 *)(param_2 + 2) = local_a8;
    *(undefined4 *)((int)param_2 + 0x14) = local_a4;
    *(undefined4 *)(param_2 + 3) = uStack_a0;
    *(undefined4 *)((int)param_2 + 0x1c) = local_9c;
    param_2[4] = local_98;
    *(undefined4 *)(param_2 + 7) = local_80;
    param_2[6] = local_88;
    *(undefined4 *)(param_2 + 9) = local_70;
    param_2[8] = local_78;
    *(undefined4 *)((int)param_2 + 0x4c) = local_6c;
    *(undefined4 *)(param_2 + 10) = local_68;
    *(undefined4 *)((int)param_2 + 0x54) = uStack_64;
    *(undefined4 *)(param_2 + 0xb) = local_60;
    *(undefined4 *)((int)param_2 + 0x5c) = uStack_5c;
    param_2[0xc] = local_58;
    puVar1 = extraout_r1;
  }
LAB_0009c28c:
  FUN_000850cc(param_1,puVar1);
  return;
}
