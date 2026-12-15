// 功能：实现 GL_QueueGetUsedList：查询、读取或获取所需数据；调用 printf、s，使用字符串 "[gsl][gsl]Err-%s(),line=%d: The queueId is in…"，根据条件分支处理，读写参数对象字段。
// 名称：GL_QueueGetUsedList
// 地址：0x11bc8
// 组件：libgsl.so
// 反编译器：Ghidra 12.2

undefined4 GL_QueueGetUsedList(int param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    printf("[gsl][gsl]Err-%s(),line=%d: The queueId is incorrect!\n\n\n","GL_QueueGetUsedList",0x213
          );
    uVar2 = 0;
  }
  else if (*param_2 == 0) {
    puVar1 = *(undefined4 **)(param_1 + 0x50);
    uVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = *puVar1;
      *param_2 = (int)puVar1;
    }
  }
  else {
    puVar1 = *(undefined4 **)(*param_2 + 8);
    uVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *param_2 = (int)puVar1;
      uVar2 = *puVar1;
    }
  }
  return uVar2;
}
