// 功能：构造 ClientSourceSetting 对象。
// 名称：ClientSourceSetting
// 地址：0x26c84
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSourceSetting::ClientSourceSetting() */

ClientSourceSetting * __thiscall ClientSourceSetting::ClientSourceSetting(ClientSourceSetting *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  RemoteCall *pRVar4;

  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined ***)this = &PTR_setOutPutSource_00044bd4;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = uVar1;
  *(undefined4 *)(this + 0x10) = uVar2;
  *(undefined4 *)(this + 0x14) = uVar3;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = uVar1;
  *(undefined4 *)(this + 0x20) = uVar2;
  *(undefined4 *)(this + 0x24) = uVar3;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = uVar1;
  *(undefined4 *)(this + 0x30) = uVar2;
  *(undefined4 *)(this + 0x34) = uVar3;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = uVar1;
  *(undefined4 *)(this + 0x40) = uVar2;
  *(undefined4 *)(this + 0x44) = uVar3;
  pRVar4 = operator_new(0x20);
  RemoteCall::RemoteCall(pRVar4,0x804,0,0,0);
  *(RemoteCall **)(this + 4) = pRVar4;
  return this;
}
