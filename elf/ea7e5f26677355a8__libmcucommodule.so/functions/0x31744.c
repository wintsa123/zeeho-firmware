// 功能：把五个 32 位字组成的配置复制到对象 +0x3d 至 +0x50。车型字节 +0x3f 对应配置内偏移 2。
// 名称：slots_setConfigWord
// 地址：0x31744
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::slots_setConfigWord(_sTypeInfo_CfgWord) */

void DialogControl::slots_setConfigWord
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 local_4;

  puVar5 = &local_c;
  local_c = param_2;
  uStack_8 = param_3;
  local_4 = param_4;
  // 前 12 字节来自寄存器，剩余 8 字节来自调用栈。
  puVar3 = (undefined4 *)(param_1 + 0x3d);
  do {
    puVar4 = puVar3 + 2;
    uVar1 = *puVar5;
    uVar2 = puVar5[1];
    puVar5 = puVar5 + 2;
    *puVar3 = uVar1;
    puVar3[1] = uVar2;
    puVar3 = puVar4;
  } while (puVar5 != &param_6);
  *puVar4 = *puVar5;
  return;
}
