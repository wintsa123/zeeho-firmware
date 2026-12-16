// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0008a214，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008a1fc
// 地址：0x8a1fc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_0008a1fc(uint *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;

  if (param_2 == 0) {
    return 0;
  }
LAB_0008a214:
  do {
    puVar4 = *(uint **)(param_2 + 0xc);
    if (puVar4 != (uint *)0x0) {
      uVar3 = *puVar4;
      if (uVar3 < 9) {
        if (5 < uVar3) {
          iVar1 = FUN_0008a1fc(param_1,puVar4[3]);
          if (iVar1 != 0) {
            return iVar1;
          }
          param_2 = *(int *)(param_2 + 8);
          if (param_2 == 0) {
            return 0;
          }
          goto LAB_0008a214;
        }
      }
      else if (uVar3 == 0x11) {
        if (puVar4 == param_1) {
          return param_2;
        }
        if ((-1 < (int)(puVar4[7] << 0x1f)) && (puVar4[3] != 0)) {
          uVar2 = *(undefined4 *)(puVar4[3] + 0xc);
          puVar4[7] = puVar4[7] | 1;
          iVar1 = FUN_0008a1fc(param_1,uVar2);
          puVar4[7] = puVar4[7] ^ 1;
          if (iVar1 != 0) {
            return iVar1;
          }
        }
      }
    }
    param_2 = *(int *)(param_2 + 8);
    if (param_2 == 0) {
      return 0;
    }
  } while( true );
}
