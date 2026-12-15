// 功能：实现 IDirectFBEventBuffer_AttachSurface：处理相关业务逻辑；调用 direct_calloc、fusion_ref_up、fusion_reactor_attach_channel、direct_messages_warn、direct_clock_get_time，使用字符串 "IDirectFBEventBuffer_AttachSurface"，根据条件分支处理，读写参数对象字段。
// 名称：IDirectFBEventBuffer_AttachSurface
// 地址：0x6f09c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 IDirectFBEventBuffer_AttachSurface(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar5 = *param_1;
  if (iVar5 == 0) {
    return 0x192fa3ac;
  }
  iVar1 = direct_calloc(1,0x28);
  *(int *)(iVar1 + 0xc) = param_2;
  fusion_ref_up(param_2 + 0x20,0);
  iVar3 = *(int *)(iVar5 + 0x14);
  *(int *)(iVar1 + 4) = iVar3;
  if (iVar3 == 0) {
    *(int *)(iVar1 + 8) = iVar1;
  }
  else {
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar3 + 8);
    *(int *)(iVar3 + 8) = iVar1;
  }
  *(int *)(iVar5 + 0x14) = iVar1;
  fusion_reactor_attach_channel(*(undefined4 *)(param_2 + 0x80),1,0x6ebe5,iVar5,iVar1 + 0x10);
  if ((*(int *)(param_2 + 0x1e4) != 0) || ((*(uint *)(param_2 + 0xe0) & 0x210) == 0)) {
    iVar1 = direct_calloc(1,0x100);
    if (iVar1 == 0) {
      direct_messages_warn
                ("IDirectFBEventBuffer_AttachSurface","idirectfbinputbuffer.c",0x36a,"out of memory"
                );
      return 0;
    }
    iVar3 = *(int *)(param_2 + 0xd0);
    iVar2 = *(int *)(param_2 + 0xd4);
    uVar6 = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(int *)(iVar1 + 0x24) = iVar3 + -1;
    *(int *)(iVar1 + 0x28) = iVar2 + -1;
    uVar4 = *(undefined4 *)(param_2 + 0x1e4);
    *(undefined4 *)(iVar1 + 0x18) = uVar6;
    *(undefined4 *)(iVar1 + 0x10) = 6;
    *(undefined4 *)(iVar1 + 0x14) = 2;
    *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(iVar1 + 0x1c);
    *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(iVar1 + 0x20);
    *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(iVar1 + 0x24);
    *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(iVar1 + 0x28);
    *(undefined4 *)(iVar1 + 0x3c) = uVar4;
    uVar7 = direct_clock_get_time(1);
    *(undefined8 *)(iVar1 + 0x40) = uVar7;
    FUN_0006e9bc(iVar5,iVar1);
  }
  return 0;
}
