// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006fc98、FUN_00099f5c，操作全局量 DAT_000c5e24，根据条件分支处理，包含循环遍历。
// 名称：FUN_000409a8
// 地址：0x409a8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

uint FUN_000409a8(undefined4 *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  undefined1 auStack_4c [32];
  uint *local_2c;

  uVar3 = 0;
  if (param_1 != (undefined4 *)0x0) {
    FUN_0006fc98(*param_1,auStack_4c);
    puVar7 = local_2c;
    if (param_2 != (uint *)0x0) {
      uVar3 = *local_2c;
      if ((int)uVar3 < 8) {
        iVar5 = 0;
        uVar2 = param_2[1];
      }
      else {
        iVar5 = 0;
        uVar3 = param_2[1];
        do {
          uVar2 = uVar3 + 8;
          uVar6 = uVar3 - 0x18;
          bVar1 = *(byte *)(puVar7[1] + iVar5);
          if (uVar2 < 0x20) {
            param_2[1] = uVar2;
            *param_2 = (uint)bVar1 | *param_2 << 8;
          }
          else {
            FUN_00099f5c(param_2 + 2,
                         (uint)(bVar1 >> (uVar6 & 0xff)) | *param_2 << (0x20 - uVar3 & 0xff),0x20);
            *param_2 = (uint)bVar1;
            param_2[1] = uVar6;
            uVar2 = uVar6;
            puVar7 = local_2c;
          }
          iVar5 = iVar5 + 1;
          uVar3 = uVar2;
        } while (iVar5 < (int)*puVar7 >> 3);
        uVar3 = *puVar7 + iVar5 * -8;
      }
      uVar6 = (&DAT_000c5e24)[uVar3];
      bVar1 = *(byte *)(puVar7[1] + iVar5);
      if (uVar3 + uVar2 < 0x20) {
        param_2[1] = uVar3 + uVar2;
        *param_2 = bVar1 & uVar6 | *param_2 << (uVar3 & 0xff);
      }
      else {
        uVar6 = bVar1 & uVar6;
        uVar3 = (uVar2 - 0x20) + uVar3;
        uVar4 = 0;
        if (uVar2 != 0) {
          uVar4 = *param_2 << (0x20 - uVar2 & 0xff);
        }
        FUN_00099f5c(param_2 + 2,uVar6 >> (uVar3 & 0xff) | uVar4,0x20);
        *param_2 = uVar6;
        param_2[1] = uVar3;
        puVar7 = local_2c;
      }
    }
    uVar3 = *puVar7;
  }
  return uVar3;
}
