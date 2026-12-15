// 功能：内部函数：作为内部辅助例程执行数据处理；调用 software_udf、FUN_00018aec，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00018c78
// 地址：0x18c78
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_00018c78(byte *param_1)

{
  code *pcVar1;
  byte bVar2;
  uint uVar3;

  while( true ) {
    while( true ) {
      while( true ) {
        if (param_1 == (byte *)0x0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0x18cfe);
          (*pcVar1)();
        }
        uVar3 = *(uint *)(param_1 + 4);
        if ((uVar3 & 0x1000) == 0) break;
        if ((int)(uVar3 << 0xd) < 0) {
          param_1 = (byte *)**(undefined4 **)(*(int *)(param_1 + 0x14) + 4);
        }
        else {
          param_1 = *(byte **)(param_1 + 0xc);
        }
      }
      if ((int)(uVar3 << 0x16) < 0) {
        return 0;
      }
      bVar2 = *param_1;
      if (bVar2 != 0x77) break;
      param_1 = (byte *)**(undefined4 **)(**(int **)(param_1 + 0x14) + 4);
    }
    if (bVar2 == 0x9d) {
      bVar2 = param_1[0x26];
    }
    if (bVar2 == 0x42) {
      uVar3 = FUN_00018aec(*(undefined4 *)(param_1 + 8),0);
      return uVar3;
    }
    if ((bVar2 & 0xfd) == 0x98) {
      if (*(short *)(param_1 + 0x20) < 0) {
        return 0x44;
      }
      return (uint)*(byte *)(*(int *)(*(int *)(param_1 + 0x2c) + 4) +
                             *(short *)(param_1 + 0x20) * 0x10 + 0xd);
    }
    if (bVar2 != 0x9f) break;
    param_1 = *(byte **)(*(int *)(**(int **)(*(int *)(param_1 + 0xc) + 0x14) + 4) +
                        *(short *)(param_1 + 0x20) * 0x14);
  }
  return (uint)param_1[1];
}
