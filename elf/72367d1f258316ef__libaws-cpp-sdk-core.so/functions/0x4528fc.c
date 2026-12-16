// 功能：事件循环线程退出时清理本地消息池对象并释放其内存
// 名称：FUN_004528fc
// 地址：0x4528fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004528fc(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  puVar3 = *(undefined4 **)(param_1 + 4);
  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x408), 5 < uVar2)) {
    (**(code **)*piVar1)
              (piVar1,6,0x408,
               "static: message pool %p has been purged from the event-loop: likely because of shutdown"
               ,puVar3);
  }
  uVar4 = *puVar3;
  aws_message_pool_clean_up(puVar3);
  aws_mem_release(uVar4,puVar3);
  aws_mem_release(uVar4,param_1);
  return;
}
