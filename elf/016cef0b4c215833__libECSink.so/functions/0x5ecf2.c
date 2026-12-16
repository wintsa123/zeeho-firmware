// 功能：实现 run：解析输入并执行相应处理流程；调用 ReportEventWorkItem::run、get，返回处理结果。
// 名称：run
// 地址：0x5ecf2
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ReportEventWorkItem::run() */

void __thiscall ReportEventWorkItem::run(ReportEventWorkItem *this)

{
  int *piVar1;
  undefined4 uVar2;
  code *pcVar3;

  piVar1 = (int *)std::__shared_ptr_access<ECReportProcess,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->((__shared_ptr_access<ECReportProcess,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)(this + 0xc));
  pcVar3 = *(code **)(*piVar1 + 8);
  uVar2 = std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::get
                    ((__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2> *)(this + 4));
  (*pcVar3)(piVar1,uVar2);
  return;
}
