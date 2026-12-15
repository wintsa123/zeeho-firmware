// 功能：实现 btAddrIsExistInVec：检查条件或比较数据并返回判断结果；调用 spbt::BlueToothCallBackHandle::btAddrIsExistInVec、memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：btAddrIsExistInVec
// 地址：0x473b4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothCallBackHandle::btAddrIsExistInVec(std::vector<spbt::_BTAddr,
   std::allocator<spbt::_BTAddr> >*, spbt::_BTAddr*) */

undefined4 __thiscall
spbt::BlueToothCallBackHandle::btAddrIsExistInVec
          (BlueToothCallBackHandle *this,vector *param_1,_BTAddr *param_2)

{
  int iVar1;
  void *__s1;
  void *pvVar2;

  pvVar2 = *(void **)(param_1 + 4);
  __s1 = *(void **)param_1;
  do {
    if (pvVar2 == __s1) {
      return 0;
    }
    iVar1 = memcmp(__s1,param_2,4);
    __s1 = (void *)((int)__s1 + 6);
  } while (iVar1 != 0);
  return 1;
}
