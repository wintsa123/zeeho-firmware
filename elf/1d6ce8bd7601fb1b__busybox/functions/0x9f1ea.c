// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、FUN_000986b4，操作全局量 LAB_0009fa4c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009f1ea
// 地址：0x9f1ea
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009f1ea(byte *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (param_1 == (byte *)0x0) {
    return 0;
  }
  if (param_1 != (byte *)0x0) {
    bVar1 = (byte)param_2;
    if (0x7f < param_2) {
      iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      if (**(int **)(iVar3 + -0x18) != 0) {
        if (param_2 < 0x800) {
          *param_1 = (byte)(param_2 >> 6) | 0xc0;
          param_1[1] = bVar1 & 0x3f | 0x80;
          return 2;
        }
        if ((param_2 < 0xd800) || (param_2 - 0xe000 < 0x2000)) {
          *param_1 = (byte)(param_2 >> 0xc) | 0xe0;
          param_1[1] = (byte)((param_2 & 0xfff) >> 6) | 0x80;
          param_1[2] = bVar1 & 0x3f | 0x80;
          return 3;
        }
        uVar4 = param_2 - 0x10000;
        if (uVar4 < 0x100000) {
          *param_1 = (byte)(param_2 >> 0x12) | 0xf0;
          param_1[1] = (byte)((param_2 & 0x3ffff) >> 0xc) | 0x80;
          param_1[2] = (byte)((param_2 & 0xfff) >> 6) | 0x80;
          param_1[3] = bVar1 & 0x3f | 0x80;
          return 4;
        }
LAB_0009fa4c:
        puVar2 = (undefined4 *)FUN_000986b4(param_1,param_2,0,uVar4,param_4);
        *puVar2 = 0x54;
        return 0xffffffff;
      }
      uVar4 = param_2 - 0xdf80;
      if (0x7f < uVar4) goto LAB_0009fa4c;
    }
    *param_1 = bVar1;
  }
  return 1;
}
