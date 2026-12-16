// 功能：实现 IDirectFBEventBuffer_DetachSurface：清理、释放相关资源或注销对象；调用 fusion_reactor_detach、fusion_ref_down、direct_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：IDirectFBEventBuffer_DetachSurface
// 地址：0x6f1b0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 IDirectFBEventBuffer_DetachSurface(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar7 = *param_1;
  if (iVar7 == 0) {
    uVar1 = 0x192fa3ac;
  }
  else {
    iVar5 = *(int *)(iVar7 + 0x14);
    if (iVar5 != 0) {
      iVar6 = *(int *)(iVar5 + 4);
      while( true ) {
        iVar4 = *(int *)(iVar5 + 0xc);
        if (iVar4 == param_2 || iVar4 == 0) {
          iVar3 = *(int *)(iVar5 + 4);
          iVar2 = *(int *)(iVar5 + 8);
          if (iVar3 == 0) {
            *(int *)(*(int *)(iVar7 + 0x14) + 8) = iVar2;
          }
          else {
            *(int *)(iVar3 + 8) = iVar2;
          }
          if (iVar5 == *(int *)(iVar7 + 0x14)) {
            *(int *)(iVar7 + 0x14) = iVar3;
          }
          else {
            *(int *)(iVar2 + 4) = iVar3;
          }
          *(undefined4 *)(iVar5 + 4) = 0;
          *(undefined4 *)(iVar5 + 8) = 0;
          if (iVar4 != 0) {
            fusion_reactor_detach(*(undefined4 *)(iVar4 + 0x80),iVar5 + 0x10);
            fusion_ref_down(*(int *)(iVar5 + 0xc) + 0x20,0);
          }
          direct_free(iVar5);
        }
        if (iVar6 == 0) break;
        iVar5 = iVar6;
        iVar6 = *(int *)(iVar6 + 4);
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}
