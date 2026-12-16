// 功能：解析布尔类型标志值（"0"、"f"、"F" 为 false，其余为 true）写回目标变量。
// 名称：FUN_000b639c
// 地址：0xb639c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000b639c(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  char *pcVar1;
  undefined1 uVar2;
  undefined4 uVar3;

  pcVar1 = (char *)FUN_000b62a4(param_1,param_2,1);
  if (pcVar1 == (char *)0x0) {
    uVar3 = 0;
  }
  else {
    if (((*pcVar1 == '0') || (*pcVar1 == 'f')) || (*pcVar1 == 'F')) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
    *param_3 = uVar2;
    uVar3 = 1;
  }
  return uVar3;
}
