// 功能：校验 RTL 配置 TLV：核对总长度字段与参数长度，逐项打印 TAG/OFFSET/SIZE 并检查结束偏移一致性。
// 名称：FUN_0007a38c
// 地址：0x7a38c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0007a38c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  iVar1 = little_endian_read_16(param_1,8);
  if (iVar1 == param_2 + -10) {
    param_1 = param_1 + 4;
    uVar3 = 6;
    do {
      bw_debug(0,"TAG:%02x,OFFSET:%d,SIZE:%d",*(undefined1 *)(param_1 + uVar3),
               *(undefined1 *)(param_1 + uVar3 + 1),*(undefined1 *)(param_1 + uVar3 + 2));
      uVar3 = uVar3 + *(byte *)(param_1 + uVar3 + 2) + 3 & 0xffff;
    } while ((int)uVar3 < param_2 + -7);
    uVar2 = 0;
    if (param_2 - 4U != uVar3) {
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = little_endian_read_16(param_1,8);
    bw_debug(0,"invalid_config_file:%d,%d",uVar2,param_2);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
