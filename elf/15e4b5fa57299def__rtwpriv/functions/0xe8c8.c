// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_00009138、FUN_0000d868，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0000e8c8
// 地址：0xe8c8
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_0000e8c8(uint *param_1,code *param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  undefined4 uVar7;
  code *pcVar8;

  pcVar8 = param_2;
  if (-1 < (int)(*param_1 << 0x1e)) {
    while (uVar5 = *param_1, -1 < (int)(uVar5 << 0x1e)) {
      do {
        ExclusiveAccess(param_1);
        uVar4 = *param_1;
        bVar6 = false;
        if (uVar4 == uVar5) {
          bVar1 = (bool)hasExclusiveAccess(param_1);
          bVar6 = true;
          if (bVar1) {
            bVar6 = false;
            *param_1 = uVar5 | 1;
          }
        }
      } while (bVar6);
      if (uVar4 == uVar5) {
        if (-1 < (int)(uVar5 << 0x1f)) {
          (*param_2)();
          DataMemoryBarrier(0x1b);
          *param_1 = 2;
          puVar2 = (undefined4 *)FUN_00009138();
          uVar7 = *puVar2;
          iVar3 = FUN_0000d868(0xf0,param_1,0x81,0x7fffffff,0);
          if (iVar3 == -1) {
            *puVar2 = uVar7;
            return 0;
          }
          return 0;
        }
        puVar2 = (undefined4 *)FUN_00009138();
        uVar7 = *puVar2;
        iVar3 = FUN_0000d868(0xf0,param_1,0x80,uVar5,0,pcVar8,param_3);
        if (iVar3 == -1) {
          *puVar2 = uVar7;
        }
      }
    }
  }
  DataMemoryBarrier(0x1b);
  return 0;
}
