// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001a030，操作全局量 DAT_0003b638，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001ef38
// 地址：0x1ef38
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0001ef38(undefined4 param_1,int param_2,int param_3,short param_4,short param_5,
                 uint *param_6)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  uint *puVar6;
  uint *puVar5;
  undefined1 local_2c;
  undefined1 local_2b;

  iVar1 = param_3 + 8 >> 4;
  local_2b = 0;
  if (0 < iVar1) {
    pcVar4 = (char *)(param_2 + 0xf);
    puVar5 = param_6;
    do {
      puVar6 = puVar5 + 1;
      if (0 < (int)*puVar5) {
        uVar2 = *puVar5 & 0x1f;
        pcVar3 = pcVar4 + -0x10;
        if (5 < uVar2) {
          uVar2 = 6;
        }
        local_2c = (&DAT_0003b638)[uVar2 + (short)(param_5 + param_4 * 2) * 7];
        do {
          pcVar3 = pcVar3 + 1;
          if (*pcVar3 != 0) {
            FUN_0001a030(param_1,((int)*pcVar3 >> 0xf) + 1,&local_2c,8);
          }
        } while (pcVar3 != pcVar4);
      }
      pcVar4 = pcVar4 + 0x10;
      puVar5 = puVar6;
    } while (puVar6 != param_6 + iVar1);
  }
  return;
}
