// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000917dc、FUN_00025ef0，操作全局量 LAB_00091876、LAB_00091868，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009182a
// 地址：0x9182a
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009182a(uint *param_1)

{
  char *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 extraout_s1;
  char *local_c;

  uVar2 = *param_1;
  if ((uVar2 & 0x101) != 0) goto LAB_00091876;
  local_c = (char *)param_1[4];
  param_1[2] = 0;
  param_1[3] = 0;
  if ((local_c == (char *)0x0) || (*local_c == '\0')) {
LAB_00091868:
    *param_1 = uVar2 & 0xfffffdff;
  }
  else {
    uVar3 = FUN_000917dc(&local_c);
    *(ulonglong *)(param_1 + 2) = CONCAT44(extraout_s1,uVar3);
    if ((int)(*param_1 << 0x16) < 0) {
      pcVar1 = (char *)FUN_00025ef0(local_c);
      if (*pcVar1 != '\0') {
        uVar2 = *param_1;
        goto LAB_00091868;
      }
    }
  }
  *param_1 = *param_1 | 0x100;
LAB_00091876:
  return (int)*(undefined8 *)(param_1 + 2);
}
