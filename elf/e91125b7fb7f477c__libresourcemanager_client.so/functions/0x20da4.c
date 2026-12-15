// 功能：实现 borrowed：处理相关业务逻辑；调用 resourcemanager::CResourceHolder::borrowed、RMTLogError，使用字符串 "resource holder invaild"，根据条件分支处理，返回处理结果。
// 名称：borrowed
// 地址：0x20da4
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::CResourceHolder::borrowed() */

void __thiscall resourcemanager::CResourceHolder::borrowed(CResourceHolder *this)

{
  if (this[0xc] == (CResourceHolder)0x0) {
    RMTLogError(*(char **)(this + 0x24),"resource holder invaild");
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00020db2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 0x18) + 0x14))();
  return;
}
