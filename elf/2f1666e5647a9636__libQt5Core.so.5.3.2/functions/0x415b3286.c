// 功能：const_iterator：比较两个值是否相等。
// 名称：operator==
// 地址：0x415b3286
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAssociativeIterable::const_iterator::TEMPNAMEPLACEHOLDERVALUE(QAssociativeIterable::const_iterator
   const&) const */

void __thiscall
QAssociativeIterable::const_iterator::operator==(const_iterator *this,const_iterator *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x415b6fea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(this + 0x38))(this + 4,param_1 + 4);
  return;
}
