// 功能：QString：比较两个值是否相等。
// 名称：operator==
// 地址：0x41f984c6
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QString::TEMPNAMEPLACEHOLDERVALUE(char const*) const */

bool __thiscall QString::operator==(QString *this,char *param_1)

{
  int iVar1;

  iVar1 = *(int *)this;
  iVar1 = ::QString::compare_helper
                    (iVar1 + *(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),param_1,0xffffffff,1,
                     param_1);
  return iVar1 == 0;
}
