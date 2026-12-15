// 功能：实现 android_log_shouldPrintLine：检查条件或比较数据并返回判断结果；调用 strcmp，操作全局量 LAB_421a1a7c、LAB_421a1a7e，根据条件分支处理，包含循环遍历。
// 名称：android_log_shouldPrintLine
// 地址：0x421a1a60
// 组件：liblog.so
// 反编译器：Ghidra 12.2

bool android_log_shouldPrintLine(uint *param_1,char *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;

  puVar3 = (undefined4 *)param_1[1];
  do {
    if (puVar3 == (undefined4 *)0x0) {
LAB_421a1a7c:
      uVar2 = *param_1;
LAB_421a1a7e:
      return uVar2 <= param_3;
    }
    iVar1 = strcmp(param_2,(char *)*puVar3);
    if (iVar1 == 0) {
      uVar2 = puVar3[1];
      if (uVar2 != 1) goto LAB_421a1a7e;
      goto LAB_421a1a7c;
    }
    puVar3 = (undefined4 *)puVar3[2];
  } while( true );
}
