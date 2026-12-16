// 功能：实现 Erase：清理、释放相关资源或注销对象；调用 webrtc::ListWrapper::Erase，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Erase
// 地址：0x418aa
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ListWrapper::Erase(webrtc::ListItem*) */

undefined4 __thiscall webrtc::ListWrapper::Erase(ListWrapper *this,ListItem *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if (param_1 == (ListItem *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    *(int *)(this + 0x10) = *(int *)(this + 0x10) + -1;
    iVar3 = *(int *)(param_1 + 4);
    iVar2 = *(int *)(param_1 + 8);
    if (iVar2 == 0) {
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 8) = 0;
      }
      *(int *)(this + 8) = iVar3;
    }
    else {
      *(int *)(iVar2 + 4) = iVar3;
    }
    if (iVar3 == 0) {
      *(int *)(this + 0xc) = iVar2;
    }
    else {
      *(int *)(iVar3 + 8) = iVar2;
    }
    (**(code **)(*(int *)param_1 + 4))();
    uVar1 = 0;
  }
  return uVar1;
}
