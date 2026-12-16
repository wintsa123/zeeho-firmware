// 功能：实现 CoreGraphicsStateClient_FlushAllDst：复制、移动或整理数据；调用 direct_mutex_lock、CoreGraphicsStateClient_Flush、direct_mutex_unlock，操作全局量 DAT_000c0c00、DAT_000c0c18，根据条件分支处理，包含循环遍历。
// 名称：CoreGraphicsStateClient_FlushAllDst
// 地址：0x3c3bc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreGraphicsStateClient_FlushAllDst(int param_1)

{
  undefined4 *puVar1;

  direct_mutex_lock(&DAT_000c0c00);
  puVar1 = DAT_000c0c18;
  if ((undefined4 **)DAT_000c0c18 != &DAT_000c0c18) {
    do {
      while (param_1 == *(int *)(*(int *)(puVar1[2] + 8) + 100)) {
        CoreGraphicsStateClient_Flush();
        puVar1 = (undefined4 *)*puVar1;
        if ((undefined4 **)puVar1 == &DAT_000c0c18) goto LAB_00032f94;
      }
      puVar1 = (undefined4 *)*puVar1;
    } while ((undefined4 **)puVar1 != &DAT_000c0c18);
  }
LAB_00032f94:
  direct_mutex_unlock(&DAT_000c0c00);
  return;
}
