// 功能：实现 __sanitizer_unaligned_store64：设置、写入或发送数据；调用 FUN_000e833c、__asan_region_is_poisoned、__asan_report_error，根据条件分支处理，读写参数对象字段。
// 名称：__sanitizer_unaligned_store64
// 地址：0xd5660
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_unaligned_store64
               (undefined8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined1 auStack_14 [4];

  iVar3 = (int)*(char *)(((uint)param_1 >> 3) + 0x20000000);
  if ((iVar3 == 0) || ((int)((uint)param_1 & 7) < iVar3)) {
    iVar3 = (int)*(char *)(((int)param_1 + 7U >> 3) + 0x20000000);
    if (iVar3 == 0) {
      *param_1 = CONCAT44(param_4,param_3);
      return;
    }
    if ((int)((int)param_1 + 7U & 7) < iVar3) {
      *param_1 = CONCAT44(param_4,param_3);
      return;
    }
  }
  local_20 = param_3;
  uStack_1c = param_4;
  uVar1 = FUN_000e833c();
  uVar2 = __asan_region_is_poisoned(param_1,8);
  __asan_report_error(uVar1,&local_20,auStack_14,uVar2,1,8,0);
  *param_1 = CONCAT44(uStack_1c,local_20);
  return;
}
