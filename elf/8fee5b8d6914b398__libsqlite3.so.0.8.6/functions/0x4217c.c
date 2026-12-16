// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023904、FUN_000413f4、FUN_00041d6c，操作全局量 LAB_000421e0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004217c
// 地址：0x4217c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_0004217c(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;

  bVar1 = *(byte *)(param_1 + 0x11);
  if (bVar1 == 6) {
    uVar3 = *(uint *)(param_1 + 0x2c);
  }
  else {
    if (bVar1 < 2) {
      return 0;
    }
    if (*(int *)(param_1 + 0xd8) == 0) {
      if (**(int **)(param_1 + 0x44) == 0 || bVar1 == 2) {
        uVar3 = FUN_00023904(param_1,0);
        if (*(char *)(param_1 + 0x10) == '\0' && bVar1 != 2) {
          *(undefined4 *)(param_1 + 0x2c) = 4;
          *(undefined1 *)(param_1 + 0x11) = 6;
          return uVar3;
        }
      }
      else {
        uVar3 = FUN_000413f4();
      }
    }
    else {
      uVar3 = *(uint *)(param_1 + 0x2c);
      if (uVar3 == 0) {
        if (-1 < *(int *)(param_1 + 0x68)) {
          uVar3 = FUN_00041d6c(param_1,2,0xffffffff);
          uVar2 = FUN_00023904(param_1,*(undefined1 *)(param_1 + 0x14),0);
          if (uVar3 == 0) {
            uVar3 = uVar2;
          }
          if ((uVar3 & 0xff) != 10 && (uVar3 & 0xff) != 0xd) {
            return uVar3;
          }
          goto LAB_000421e0;
        }
        uVar3 = FUN_00023904(param_1,*(undefined1 *)(param_1 + 0x14),0);
      }
      else {
        FUN_00023904(param_1,*(undefined1 *)(param_1 + 0x14),0);
      }
    }
    if ((uVar3 & 0xff) == 10 || (uVar3 & 0xff) == 0xd) {
LAB_000421e0:
      *(uint *)(param_1 + 0x2c) = uVar3;
      *(undefined1 *)(param_1 + 0x11) = 6;
      return uVar3;
    }
  }
  return uVar3;
}
