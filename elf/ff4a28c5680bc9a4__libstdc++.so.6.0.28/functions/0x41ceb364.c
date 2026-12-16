// 功能：实现 move：复制、移动或整理数据；调用 std::wios::move、ios_base::_M_move、_M_cache_locale，读写参数对象字段，返回处理结果。
// 名称：move
// 地址：0x41ceb364
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wios::move(std::wios&&) */

void __thiscall std::wios::move(wios *this,wios *param_1)

{
  wios wVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  ios_base::_M_move((ios_base *)this,(ios_base *)param_1);
  _M_cache_locale(this,(locale *)(this + 0x6c));
  uVar2 = *(undefined4 *)(param_1 + 0x70);
  uVar3 = *(undefined4 *)(param_1 + 0x74);
  wVar1 = param_1[0x78];
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(this + 0x70) = uVar2;
  *(undefined4 *)(this + 0x74) = uVar3;
  this[0x78] = wVar1;
  *(undefined4 *)(this + 0x7c) = 0;
  return;
}
