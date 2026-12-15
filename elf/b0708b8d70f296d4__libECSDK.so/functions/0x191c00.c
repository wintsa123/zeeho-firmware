// 功能：实现 Save：设置、写入或发送数据；调用 ECSDK_MARKUP::CMarkup::Save、WriteTextFile，根据条件分支处理，返回处理结果。
// 名称：Save
// 地址：0x191c00
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::Save(ECSDK_MARKUP::MCD_CSTR) */

undefined4 __thiscall ECSDK_MARKUP::CMarkup::Save(CMarkup *this,undefined4 param_2)

{
  undefined4 uVar1;

  if ((*(uint *)(this + 0x50) & 0x30) == 0) {
    uVar1 = WriteTextFile(param_2,this,this + 0x18,this + 0x50,0);
    return uVar1;
  }
  return 0;
}
