// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_idiv，操作全局量 DAT_4162a8e4、LAB_4150c540，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4150c4bc
// 地址：0x4150c4bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined2 * FUN_4150c4bc(uint param_1,int *param_2,uint *param_3,undefined2 *param_4)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  uint uVar4;

  uVar4 = param_1 - 0xac00;
  if (uVar4 < 0x2ba4) {
    iVar3 = uVar4 / 0x24c + 0x1100;
    *param_4 = (short)iVar3;
    sVar2 = __aeabi_idiv(uVar4 % 0x24c,0x1c,iVar3,uVar4 / 0x24c,param_4);
    param_4[1] = sVar2 + 0x1161;
    iVar3 = uVar4 % 0x1c + 0x11a7;
    param_4[2] = (short)iVar3;
    if (iVar3 == 0x11a7) {
      iVar3 = 2;
    }
    else {
      iVar3 = 3;
    }
    *param_2 = iVar3;
    *param_3 = 1;
    return param_4;
  }
  if (param_1 < 0x3400) {
    uVar1 = *(ushort *)
             (&DAT_4162a8e4 +
             ((param_1 & 0xf) + (uint)*(ushort *)(&DAT_4162a8e4 + (param_1 >> 4) * 2)) * 2);
  }
  else {
    if (0x2ffff < param_1) goto LAB_4150c540;
    uVar1 = *(ushort *)
             (&DAT_4162a8e4 +
             ((uint)*(ushort *)(&DAT_4162a8e4 + ((param_1 - 0x3400 >> 8) + 0x340) * 2) +
             (param_1 & 0xff)) * 2);
  }
  uVar4 = (uint)uVar1;
  if (uVar4 != 0xffff) {
    uVar1 = *(ushort *)(&DAT_416238b4 + uVar4 * 2);
    *param_3 = (uint)(byte)(&DAT_416238b4)[uVar4 * 2];
    *param_2 = (int)(uint)uVar1 >> 8;
    return (undefined2 *)(&UNK_416238b6 + uVar4 * 2);
  }
LAB_4150c540:
  *param_2 = 0;
  *param_3 = 0;
  return (undefined2 *)0x0;
}
