// 功能：ECVariant::Content<ECVehicleLocation>::clone 克隆函数，分配并复制车辆位置对象。
// 名称：clone
// 地址：0x5a6ac
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<ECSDKFrameWork::ECVehicleLocation>::clone() const */

undefined4 * __thiscall
ECVariant::Content<ECSDKFrameWork::ECVehicleLocation>::clone
          (Content<ECSDKFrameWork::ECVehicleLocation> *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  puVar1 = operator_new(0x28);
  uVar2 = *(undefined4 *)(this + 8);
  uVar3 = *(undefined4 *)(this + 0xc);
  uVar4 = *(undefined4 *)(this + 0x10);
  uVar5 = *(undefined4 *)(this + 0x14);
  *puVar1 = &PTR__Content_000a1fdc;
  puVar1[2] = uVar2;
  puVar1[3] = uVar3;
  puVar1[4] = uVar4;
  puVar1[5] = uVar5;
  uVar2 = *(undefined4 *)(this + 0x1c);
  uVar3 = *(undefined4 *)(this + 0x20);
  uVar4 = *(undefined4 *)(this + 0x24);
  puVar1[6] = *(undefined4 *)(this + 0x18);
  puVar1[7] = uVar2;
  puVar1[8] = uVar3;
  puVar1[9] = uVar4;
  return puVar1;
}
