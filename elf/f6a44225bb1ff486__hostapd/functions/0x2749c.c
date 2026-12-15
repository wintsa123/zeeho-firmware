// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，操作全局量 LAB_000274d0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002749c
// 地址：0x2749c
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0002749c(int param_1,void *param_2,uint param_3,int param_4)

{
  int iVar1;
  uint __n;
  int *piVar2;

  piVar2 = *(int **)(*(int *)(param_1 + 8) + 0x70);
  do {
    if ((piVar2 == (int *)0x0) || ((param_4 == 0 && (piVar2[1] == 0)))) {
      return (int)piVar2;
    }
    if (piVar2[0x17] == (uint)(param_4 != 0)) {
      __n = piVar2[2];
      if ((int)((uint)*(byte *)(piVar2 + 0x19) << 0x1f) < 0) {
        if (__n <= param_3) {
LAB_000274d0:
          iVar1 = memcmp((void *)piVar2[1],param_2,__n);
          if (iVar1 == 0) {
            return (int)piVar2;
          }
        }
      }
      else if (param_3 == __n) {
        __n = param_3;
        goto LAB_000274d0;
      }
    }
    piVar2 = (int *)*piVar2;
  } while( true );
}
