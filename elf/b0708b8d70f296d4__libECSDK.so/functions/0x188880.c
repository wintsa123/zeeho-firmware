// 功能：AEvent：查找 ABuffer。
// 名称：findABuffer
// 地址：0x188880
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001888d8) */
/* WARNING: Removing unreachable block (ram,0x001888e4) */
/* CarbitECSDK::AEvent::findABuffer(std::__cxx11::string const&, void*, unsigned int) */

int __thiscall
CarbitECSDK::AEvent::findABuffer(AEvent *this,string *param_1,void *param_2,uint param_3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint *local_20;
  int *local_1c;

  local_20 = (uint *)0x0;
  local_1c = (int *)0x0;
  iVar3 = findABuffer(this,param_1,(shared_ptr *)&local_20);
  if (iVar3 != 0) {
    if (*local_20 == param_3) {
      memcpy(param_2,(void *)local_20[2],param_3);
    }
    else {
      iVar3 = 0;
    }
  }
  piVar2 = local_1c;
  if (local_1c != (int *)0x0) {
    piVar5 = local_1c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      (**(code **)(*local_1c + 8))(local_1c);
      DataMemoryBarrier(0x1b);
      piVar5 = piVar2 + 2;
      do {
        ExclusiveAccess(piVar5);
        iVar4 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 == 1) {
        (**(code **)(*piVar2 + 0xc))(piVar2);
      }
    }
  }
  return iVar3;
}
