// 功能：实现 _M_clear：清理、释放相关资源或注销对象；调用 block、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、operator_delete，操作全局量 LAB_00140778、LAB_001407ba，根据条件分支处理，包含循环遍历。
// 名称：_M_clear
// 地址：0x14073c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0014078e) */
/* WARNING: Removing unreachable block (ram,0x0014079a) */
/* std::__cxx11::_List_base<std::pair<int,
   std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,
   std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult> > > >,
   std::allocator<std::pair<int, std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,
   std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult> > > > > >::_M_clear() */

void __thiscall
std::__cxx11::
_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
::_M_clear(_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
           *this)

{
  bool bVar1;
  _List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
  *p_Var2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  int *piVar6;
  void *pvVar7;
  _List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
  *p_Var8;

  p_Var2 = *(_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
             **)this;
  do {
    if (p_Var2 == this) {
      return;
    }
    pvVar5 = *(void **)(p_Var2 + 0xc);
    pvVar7 = *(void **)(p_Var2 + 0x10);
    p_Var8 = *(_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
               **)p_Var2;
    if (pvVar5 != pvVar7) {
      do {
        while (piVar6 = *(int **)((int)pvVar5 + 4), piVar6 == (int *)0x0) {
LAB_00140778:
          pvVar5 = (void *)((int)pvVar5 + 8);
          if (pvVar7 == pvVar5) goto LAB_001407ba;
        }
        piVar4 = piVar6 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar4);
          iVar3 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 != 1) goto LAB_00140778;
        (**(code **)(*piVar6 + 8))(piVar6);
        DataMemoryBarrier(0x1b);
        piVar4 = piVar6 + 2;
        do {
          ExclusiveAccess(piVar4);
          iVar3 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 != 1) goto LAB_00140778;
        pvVar5 = (void *)((int)pvVar5 + 8);
        (**(code **)(*piVar6 + 0xc))(piVar6);
      } while (pvVar7 != pvVar5);
LAB_001407ba:
      pvVar7 = *(void **)(p_Var2 + 0xc);
    }
    if (pvVar7 != (void *)0x0) {
      operator_delete(pvVar7);
    }
    operator_delete(p_Var2);
    p_Var2 = p_Var8;
  } while( true );
}
