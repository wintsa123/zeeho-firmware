// 功能：分配通道槽位对象，初始化相邻槽位、处理程序与窗口字段
// 名称：aws_channel_slot_new
// 地址：0x4532e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_channel_slot_new(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;

  puVar1 = (undefined4 *)aws_mem_calloc(*param_1,1,0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x408), 5 < uVar3)) {
      (**(code **)*piVar2)(piVar2,6,0x408,"id=%p: creating new slot %p.",param_1,puVar1);
    }
    *puVar1 = *param_1;
    puVar1[1] = param_1;
    if (param_1[2] == 0) {
      param_1[2] = puVar1;
    }
  }
  return puVar1;
}
