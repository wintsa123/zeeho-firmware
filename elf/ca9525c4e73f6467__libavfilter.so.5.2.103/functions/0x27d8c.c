// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00027d8c
// 地址：0x27d8c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_00027d8c(uint *param_1,uint param_2,undefined1 *param_3,undefined1 *param_4)

{
  uint uVar1;
  uint __n;
  uint uVar2;

  uVar2 = param_1[3];
  if (param_2 != 0) {
    do {
      while( true ) {
        uVar1 = param_1[1];
        if (uVar1 < *param_1) break;
        param_2 = param_2 - 1;
        *param_4 = *(undefined1 *)(uVar2 + param_1[2]);
        *(undefined1 *)(uVar2 + param_1[2]) = *param_3;
        uVar1 = param_1[2] + 1;
        if (*param_1 <= uVar1) {
          uVar1 = 0;
        }
        param_1[2] = uVar1;
        param_4 = param_4 + 1;
        param_3 = param_3 + 1;
        if (param_2 == 0) {
          return;
        }
      }
      __n = *param_1 - uVar1;
      if (param_2 <= __n) {
        __n = param_2;
      }
      param_2 = param_2 - __n;
      memcpy((void *)(uVar1 + uVar2),param_3,__n);
      memset(param_4,0x80,__n);
      param_4 = param_4 + __n;
      param_1[1] = __n + param_1[1];
      param_3 = param_3 + __n;
    } while (param_2 != 0);
  }
  return;
}
