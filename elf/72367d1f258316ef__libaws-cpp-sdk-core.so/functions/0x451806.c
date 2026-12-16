// 功能：调整 HPACK 动态表容量上限，按需淘汰尾部条目并重建索引
// 名称：aws_hpack_resize_dynamic_table
// 地址：0x451806
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_hpack_resize_dynamic_table(int param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;

  if (param_2 == *(uint *)(param_1 + 0x20)) {
    uVar4 = 0;
  }
  else {
    if (param_2 < 0x1000001) {
      iVar3 = FUN_0045136c(param_1,param_2);
      if ((iVar3 == 0) &&
         (iVar3 = FUN_004514c4(param_1,*(undefined4 *)(param_1 + 0x14)), iVar3 == 0)) {
        *(uint *)(param_1 + 0x20) = param_2;
        return 0;
      }
    }
    else {
      piVar1 = (int *)aws_logger_get();
      if ((piVar1 != (int *)0x0) &&
         (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,*(undefined4 *)(param_1 + 4)), 1 < uVar2)) {
        (**(code **)*piVar1)
                  (piVar1,2,*(undefined4 *)(param_1 + 4),
                   "id=%p [HPACK]: New dynamic table max size %zu is greater than the supported max size (%zu)"
                   ,*(undefined4 *)(param_1 + 8),param_2,0x1000000);
      }
      FUN_00450dc4(5);
    }
    uVar4 = 0xffffffff;
  }
  return uVar4;
}
