// 功能：实现 dfb_layers_register：初始化、分配或创建对象并建立所需关联；调用 direct_messages_error、direct_calloc、dfb_state_init，使用字符串 "DirectFB/Core/Layers: Maximum number of layer…"，并访问全局量 DAT_000c0c5c，根据条件分支处理。
// 名称：dfb_layers_register
// 地址：0x54654
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_layers_register(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;

  if (DAT_000c0c5c == 0x10) {
    if ((*direct_config & 8) == 0) {
      direct_messages_error("DirectFB/Core/Layers: Maximum number of layers reached!\n");
      iVar2 = 0;
    }
    else {
      iVar2 = 0;
    }
  }
  else {
    iVar2 = direct_calloc(1,0x358);
    uVar3 = *(undefined4 *)(param_1 + 8);
    *(int *)(iVar2 + 0xc) = param_1;
    *(undefined4 *)(iVar2 + 8) = uVar3;
    *(undefined4 *)(iVar2 + 0x10) = param_2;
    *(undefined4 *)(iVar2 + 0x18) = param_3;
    dfb_state_init(iVar2 + 0x20,0);
    piVar1 = &DAT_000c0c60 + DAT_000c0c5c;
    DAT_000c0c5c = DAT_000c0c5c + 1;
    *piVar1 = iVar2;
  }
  return iVar2;
}
