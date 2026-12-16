// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4，操作全局量 LAB_000243ee，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00024338
// 地址：0x24338
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00024338(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  undefined8 uVar9;

  uVar9 = *(undefined8 *)(param_1 + 0xf08);
  uVar6 = (uint)((ulonglong)uVar9 >> 0x20);
  uVar2 = (uint)uVar9;
  uVar1 = (uint)((ulonglong)*(undefined8 *)(param_2 + 1) >> 0x20);
  uVar3 = (uint)*(undefined8 *)(param_2 + 1);
  uVar4 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18;
  uVar5 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
  uVar2 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
  uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
  uVar1 = uVar4 - uVar2;
  uVar6 = (uVar5 - uVar3) - (uint)(uVar4 < uVar2);
  bVar8 = uVar5 <= uVar3;
  if (uVar3 == uVar5) {
    bVar8 = uVar4 <= uVar2;
  }
  uVar7 = uVar6 >> 0x1f;
  if (bVar8) {
    uVar7 = 0;
  }
  if (uVar7 == 0) {
    bVar8 = uVar3 <= uVar5;
    if (uVar5 == uVar3) {
      bVar8 = uVar2 <= uVar4;
    }
    if ((int)(uint)(uVar1 == 0) <= (int)uVar6 && !bVar8) {
      return;
    }
    if ((int)uVar6 < (int)(uint)(uVar1 < 0x81)) {
      if ((int)((uVar6 + 1) - (uint)(uVar1 < 0xffffff80)) < 0 !=
          (SBORROW4(uVar6,-1) != SBORROW4(uVar6 + 1,(uint)(uVar1 < 0xffffff80)))) {
        return;
      }
      if ((int)uVar1 < 1) {
        if ((int)uVar1 < -0x1f) {
          return;
        }
        *param_2 = *param_2 | 1 << (-uVar1 & 0xff);
        return;
      }
      if ((int)uVar1 < 0x20) {
        uVar1 = *param_2 << (uVar1 & 0xff) | 1;
        goto LAB_000243ee;
      }
    }
  }
  uVar1 = 1;
LAB_000243ee:
  *param_2 = uVar1;
  uVar1 = *(uint *)(param_1 + 0xf0c);
  param_2[1] = *(uint *)(param_1 + 0xf08);
  param_2[2] = uVar1;
  return;
}
