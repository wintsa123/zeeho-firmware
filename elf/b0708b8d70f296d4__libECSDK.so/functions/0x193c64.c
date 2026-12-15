// 功能：实现 add：设置、写入或发送数据；调用 CarbitECSDK::StatisticsManager::add、pthread_mutex_lock、std::__throw_system_error、FUN_00193968、memcmp，操作全局量 LAB_00193d86、LAB_00193cfa，根据条件分支处理，包含循环遍历。
// 名称：add
// 地址：0x193c64
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::StatisticsManager::add(std::__cxx11::string const&, int) */

void __thiscall
CarbitECSDK::StatisticsManager::add(StatisticsManager *this,string *param_1,int param_2)

{
  int iVar1;
  StatisticsManager *pSVar2;
  uint uVar3;
  void *pvVar4;
  StatisticsManager *pSVar5;
  StatisticsManager *pSVar6;
  uint uVar7;
  uint uVar8;
  StatisticsManager *pSVar9;
  bool bVar10;
  string *local_30;
  string *local_2c [2];

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x18));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  pSVar5 = *(StatisticsManager **)(this + 8);
  pSVar9 = this + 4;
  if (param_2 != 0) {
    if (pSVar5 == (StatisticsManager *)0x0) {
LAB_00193d86:
      local_2c[0] = param_1;
      pSVar2 = (StatisticsManager *)FUN_00193968(this,pSVar9,local_2c);
    }
    else {
      uVar8 = *(uint *)(param_1 + 4);
      pvVar4 = *(void **)param_1;
      pSVar2 = pSVar9;
      do {
        uVar7 = *(uint *)(pSVar5 + 0x14);
        uVar3 = uVar7;
        if (uVar8 <= uVar7) {
          uVar3 = uVar8;
        }
        if ((uVar3 == 0) || (iVar1 = memcmp(*(void **)(pSVar5 + 0x10),pvVar4,uVar3), iVar1 == 0)) {
          iVar1 = uVar7 - uVar8;
        }
        if (iVar1 < 0) {
          pSVar6 = *(StatisticsManager **)(pSVar5 + 0xc);
        }
        else {
          pSVar6 = *(StatisticsManager **)(pSVar5 + 8);
          pSVar2 = pSVar5;
        }
        pSVar5 = pSVar6;
      } while (pSVar6 != (StatisticsManager *)0x0);
      bVar10 = pSVar2 == pSVar9;
      pSVar9 = pSVar2;
      if (bVar10) goto LAB_00193d86;
      uVar7 = *(uint *)(pSVar2 + 0x14);
      uVar3 = uVar8;
      if (uVar7 <= uVar8) {
        uVar3 = uVar7;
      }
      if ((uVar3 == 0) || (iVar1 = memcmp(pvVar4,*(void **)(pSVar2 + 0x10),uVar3), iVar1 == 0)) {
        iVar1 = uVar8 - uVar7;
      }
      if (iVar1 < 0) goto LAB_00193d86;
    }
    *(int *)(pSVar2 + 0x2c) = *(int *)(pSVar2 + 0x2c) + 1;
    goto LAB_00193cfa;
  }
  if (pSVar5 == (StatisticsManager *)0x0) {
LAB_00193d72:
    local_30 = param_1;
    pSVar2 = (StatisticsManager *)FUN_00193968(this,pSVar9,&local_30);
  }
  else {
    uVar8 = *(uint *)(param_1 + 4);
    pvVar4 = *(void **)param_1;
    pSVar2 = pSVar9;
    do {
      uVar7 = *(uint *)(pSVar5 + 0x14);
      uVar3 = uVar7;
      if (uVar8 <= uVar7) {
        uVar3 = uVar8;
      }
      if ((uVar3 == 0) || (iVar1 = memcmp(*(void **)(pSVar5 + 0x10),pvVar4,uVar3), iVar1 == 0)) {
        iVar1 = uVar7 - uVar8;
      }
      if (iVar1 < 0) {
        pSVar6 = *(StatisticsManager **)(pSVar5 + 0xc);
      }
      else {
        pSVar6 = *(StatisticsManager **)(pSVar5 + 8);
        pSVar2 = pSVar5;
      }
      pSVar5 = pSVar6;
    } while (pSVar6 != (StatisticsManager *)0x0);
    bVar10 = pSVar2 == pSVar9;
    pSVar9 = pSVar2;
    if (bVar10) goto LAB_00193d72;
    uVar7 = *(uint *)(pSVar2 + 0x14);
    uVar3 = uVar8;
    if (uVar7 <= uVar8) {
      uVar3 = uVar7;
    }
    if ((uVar3 == 0) || (iVar1 = memcmp(pvVar4,*(void **)(pSVar2 + 0x10),uVar3), iVar1 == 0)) {
      iVar1 = uVar8 - uVar7;
    }
    if (iVar1 < 0) goto LAB_00193d72;
  }
  *(int *)(pSVar2 + 0x28) = *(int *)(pSVar2 + 0x28) + 1;
LAB_00193cfa:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x18));
  return;
}
