// 功能：实现 halrf_set_rfsupportability：设置、写入或发送数据；调用 halrf_supportability_init、halrf_supportability_init_mp，根据条件分支处理，读写参数对象字段。
// 名称：halrf_set_rfsupportability
// 地址：0xf01a2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_set_rfsupportability(int param_1)

{
  int iVar1;

  if (*(char **)(param_1 + 0x1170) != (char *)0x0) {
    if ((*(int **)(param_1 + 0x27bc) == (int *)0x0) ||
       (iVar1 = **(int **)(param_1 + 0x27bc), iVar1 == -1)) {
      if (**(char **)(param_1 + 0x1170) == '\0') {
        halrf_supportability_init();
      }
      else {
        halrf_supportability_init_mp();
      }
    }
    else {
      *(int *)(param_1 + 0x2784) = iVar1;
    }
  }
  return;
}
