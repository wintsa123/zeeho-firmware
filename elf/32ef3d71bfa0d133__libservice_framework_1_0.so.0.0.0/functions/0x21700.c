// 功能：ServiceAnnouncer：启动 Services。
// 名称：startServices
// 地址：0x21700
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::ServiceAnnouncer::startServices() */

void __thiscall accessory::ServiceAnnouncer::startServices(ServiceAnnouncer *this)

{
  if (*(int **)(this + 4) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00021708. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 4) + 0xc))();
  return;
}
