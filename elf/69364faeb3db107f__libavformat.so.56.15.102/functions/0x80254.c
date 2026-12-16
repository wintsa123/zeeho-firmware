// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0008027e，根据条件分支处理，读写参数对象字段，使用常量 0xbebbb1b7。
// 名称：FUN_00080254
// 地址：0x80254
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00080254(undefined4 *param_1,uint *param_2)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;

  pcVar1 = (char *)*param_1;
  if (0 < param_1[1] - (int)pcVar1) {
    pcVar3 = pcVar1 + 1;
    *param_1 = pcVar3;
    if (*pcVar1 != '\0') {
      return 0xbebbb1b7;
    }
    if (7 < param_1[1] - (int)pcVar3) {
      *param_1 = pcVar1 + 9;
      uVar4 = (uint)((ulonglong)*(undefined8 *)pcVar3 >> 0x20);
      uVar2 = (uint)*(undefined8 *)pcVar3;
      uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
              uVar4 >> 0x18;
      uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
              uVar2 >> 0x18;
      goto LAB_0008027e;
    }
  }
  uVar4 = 0;
  uVar2 = 0;
LAB_0008027e:
  *param_2 = uVar4;
  param_2[1] = uVar2;
  return 0;
}
