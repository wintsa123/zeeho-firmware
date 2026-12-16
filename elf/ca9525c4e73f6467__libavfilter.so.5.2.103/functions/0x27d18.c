// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00027d18
// 地址：0x27d18
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_00027d18(uint *param_1,uint param_2,undefined2 *param_3,undefined2 *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar5 = param_1[3];
  if (param_2 != 0) {
    uVar1 = param_1[1];
    do {
      while (uVar4 = *param_1, uVar1 < uVar4) {
        uVar2 = uVar4 - uVar1;
        if (param_2 <= uVar4 - uVar1) {
          uVar2 = param_2;
        }
        param_2 = param_2 - uVar2;
        memcpy((void *)(uVar5 + uVar1 * 2),param_3,uVar2 * 2);
        memset(param_4,0,uVar2 * 2);
        param_4 = param_4 + uVar2;
        uVar1 = param_1[1] + uVar2;
        param_1[1] = uVar1;
        param_3 = param_3 + uVar2;
        if (param_2 == 0) {
          return;
        }
      }
      uVar3 = param_1[2];
      param_2 = param_2 - 1;
      uVar2 = uVar3 + 1;
      if (uVar4 <= uVar2) {
        uVar2 = 0;
      }
      *param_4 = *(undefined2 *)(uVar5 + uVar3 * 2);
      *(undefined2 *)(uVar5 + uVar3 * 2) = *param_3;
      param_1[2] = uVar2;
      param_3 = param_3 + 1;
      param_4 = param_4 + 1;
    } while (param_2 != 0);
  }
  return;
}
