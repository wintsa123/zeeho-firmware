// 功能：实现 action：处理相关业务逻辑；调用 resourcemanager::CResourceHolder::action、RMTLogError，使用字符串 "resource holder invaild"，根据条件分支处理，读写参数对象字段。
// 名称：action
// 地址：0x20dd4
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::CResourceHolder::action(resourcemanager::ResourceAction&) */

void resourcemanager::CResourceHolder::action(ResourceAction *param_1)

{
  if (param_1[0xc] == (ResourceAction)0x0) {
    RMTLogError(*(char **)(param_1 + 0x24),"resource holder invaild");
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00020de2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x18) + 8))();
  return;
}
