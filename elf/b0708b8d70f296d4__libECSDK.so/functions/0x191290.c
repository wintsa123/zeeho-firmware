// 功能：实现 Load：查询、读取或获取所需数据；调用 ECSDK_MARKUP::CMarkup::Load、ReadTextFile、x_ParseDoc，根据条件分支处理，返回处理结果。
// 名称：Load
// 地址：0x191290
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::Load(ECSDK_MARKUP::MCD_CSTR) */

undefined4 __thiscall ECSDK_MARKUP::CMarkup::Load(CMarkup *this,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  if ((*(uint *)(this + 0x50) & 0x30) != 0) {
    return 0;
  }
  iVar2 = ReadTextFile(param_2,this,this + 0x18,this + 0x50,0);
  if (iVar2 == 0) {
    return 0;
  }
  uVar1 = x_ParseDoc(this);
  return uVar1;
}
