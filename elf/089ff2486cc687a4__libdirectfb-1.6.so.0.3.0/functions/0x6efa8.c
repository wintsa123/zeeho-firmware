// 功能：实现 IDirectFBEventBuffer_AttachWindow：处理相关业务逻辑；调用 direct_calloc、fusion_ref_up、fusion_reactor_attach、CoreWindow_AllowFocus，操作全局量 LAB_0006ec60_1，根据条件分支处理，读写参数对象字段。
// 名称：IDirectFBEventBuffer_AttachWindow
// 地址：0x6efa8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 IDirectFBEventBuffer_AttachWindow(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar4 = *param_1;
  if (iVar4 == 0) {
    return 0x192fa3ac;
  }
  iVar1 = direct_calloc(1,0x28);
  *(int *)(iVar1 + 0xc) = param_2;
  fusion_ref_up(param_2 + 0x20,0);
  iVar3 = *(int *)(iVar4 + 0x10);
  *(int *)(iVar1 + 4) = iVar3;
  if (iVar3 == 0) {
    *(int *)(iVar1 + 8) = iVar1;
  }
  else {
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar3 + 8);
    *(int *)(iVar3 + 8) = iVar1;
  }
  uVar2 = *(undefined4 *)(param_2 + 0x80);
  *(int *)(iVar4 + 0x10) = iVar1;
  fusion_reactor_attach(uVar2,&LAB_0006ec60_1,iVar4,iVar1 + 0x10);
  CoreWindow_AllowFocus(param_2);
  return 0;
}
