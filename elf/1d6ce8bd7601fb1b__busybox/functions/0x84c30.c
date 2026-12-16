// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 block、FUN_0008b6e8、FUN_0008db54、FUN_000985f2、software_interrupt，操作全局量 DAT_000dafa8、DAT_000daf94，根据条件分支处理，包含循环遍历。
// 名称：FUN_00084c30
// 地址：0x84c30
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00084d18) */

void FUN_00084c30(int param_1,char *param_2)

{
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 auStack_a8 [6];
  undefined4 local_90;
  int local_7c;
  int iStack_78;
  int local_74;
  int iStack_70;
  undefined4 local_68;
  int local_4c;
  undefined4 local_44;
  char *local_2c;
  int local_28;

  FUN_0008b6e8(auStack_a8,0,0x98);
  iVar5 = 0;
  do {
    iVar1 = iVar5 * 4;
    iVar5 = iVar5 + 1;
  } while (*(int *)(param_1 + iVar1) != 0);
  DAT_000dafa8 = param_1 + iVar5 * 4;
  puVar3 = (undefined4 *)(DAT_000dafa8 + 4);
  while (puVar6 = puVar3, uVar7 = puVar6[-1], uVar7 != 0) {
    puVar3 = puVar6 + 2;
    if (uVar7 < 0x26) {
      auStack_a8[uVar7] = *puVar6;
    }
  }
  DAT_000daf94 = local_68;
  if (local_28 != 0) {
    DAT_000daf90 = local_28;
  }
  DAT_000dafbc = local_90;
  DAT_000d9dc8 = param_2;
  pcVar4 = param_2;
  if ((param_2 == (char *)0x0) &&
     (DAT_000d9dc8 = local_2c, pcVar4 = local_2c, local_2c == (char *)0x0)) {
    DAT_000d9dc8 = "";
    pcVar4 = DAT_000d9dc8;
  }
  do {
    DAT_000d9dc4 = pcVar4;
    pcVar4 = DAT_000d9dc4 + 1;
  } while (*DAT_000d9dc4 != '\0');
  DAT_000d9db4 = param_1;
  FUN_0008db54(auStack_a8);
  FUN_000985f2(local_44);
  if (((local_7c != iStack_78) || (local_74 != iStack_70)) || (local_4c != 0)) {
    uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_c0 = 0;
    uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_b8 = 1;
    uStack_ac = uStack_bc;
    local_b0 = 2;
    software_interrupt(0);
    if ((int)&local_c0 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)software_udf(0xff,0x84cf6);
      (*pcVar2)();
    }
    iVar5 = 0;
    do {
      if ((int)((uint)*(ushort *)((int)auStack_a8 + iVar5 * 8 + -0x12) << 0x1a) < 0) {
        software_interrupt(0);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != 3);
    DAT_000dafa0 = 1;
  }
  return;
}
