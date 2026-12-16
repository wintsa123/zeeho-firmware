// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0008b864、FUN_000986b4、FUN_000859b8、FUN_0008b6e8、software_interrupt，操作全局量 DAT_000c6b17、LAB_0009c52c_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008a3e4
// 地址：0x8a3e4
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0008a3e4(uint param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;

  iVar1 = FUN_0008b864(&DAT_000c6b17,*param_2,param_3,param_4,param_1,param_2);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)FUN_000986b4();
    *puVar2 = 0x16;
    uVar4 = 0;
  }
  else {
    puVar3 = (uint *)FUN_000859b8(0x498);
    uVar4 = 0;
    if (puVar3 != (uint *)0x0) {
      FUN_0008b6e8(puVar3,0,0x90);
      iVar1 = FUN_0008b864(param_2,0x2b);
      if (iVar1 == 0) {
        if (*param_2 == 'r') {
          uVar5 = 8;
        }
        else {
          uVar5 = 4;
        }
        *puVar3 = uVar5;
      }
      iVar1 = FUN_0008b864(param_2,0x65);
      if (iVar1 != 0) {
        software_interrupt(0);
      }
      if (*param_2 == 'a') {
        software_interrupt(0);
        if (-1 < (int)(param_1 << 0x15)) {
          software_interrupt(0);
        }
        *puVar3 = *puVar3 | 0x80;
      }
      puVar3[0xf] = param_1;
      puVar3[0xb] = (uint)(puVar3 + 0x26);
      puVar3[0xc] = 0x400;
      puVar3[0x14] = 0xffffffff;
      iVar1 = *puVar3 << 0x1c;
      if (-1 < iVar1) {
        iVar1 = 0x5413;
        software_interrupt(0);
        if (param_1 == 0) {
          puVar3[0x14] = 10;
        }
      }
      puVar3[8] = 0x9c4af;
      puVar3[9] = 0x9c533;
      puVar3[10] = (uint)&LAB_0009c52c_1;
      puVar3[3] = 0x9c495;
      if (DAT_000daf9c == 0) {
        puVar3[0x13] = 0xffffffff;
      }
      uVar4 = FUN_0009ce78(puVar3,iVar1);
    }
  }
  return uVar4;
}
