// 功能：实现 create：初始化、分配或创建对象并建立所需关联；调用 QVariant::create、FUN_415b1d30，读写参数对象字段，返回处理结果。
// 名称：create
// 地址：0x415b2070
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::create(int, void const*) */

void __thiscall QVariant::create(QVariant *this,int param_1,void *param_2)

{
  undefined4 *puVar1;

  *(uint *)(this + 8) = *(uint *)(this + 8) & 0xc0000000 | param_1 & 0x3fffffffU;
  puVar1 = (undefined4 *)FUN_415b1d30(param_1,param_2);
                    /* WARNING: Could not recover jumptable at 0x415b208c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar1)(this);
  return;
}
