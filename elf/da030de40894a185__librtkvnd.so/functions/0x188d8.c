// 功能：实现 rtk_insert_fw_patch_fragment_to_linklist：设置、写入或发送数据；调用 malloc、bw_debug，使用字符串 "rtk_insert_fw_patch_fragment_to_linklist: fai…"，并访问全局量 LAB_0001892c，根据条件分支处理。
// 名称：rtk_insert_fw_patch_fragment_to_linklist
// 地址：0x188d8
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

undefined4
rtk_insert_fw_patch_fragment_to_linklist
          (int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;

  piVar3 = (int *)*param_2;
  piVar2 = malloc(8);
  if (piVar2 == (int *)0x0) {
    bw_debug(stdout,
             "rtk_insert_fw_patch_fragment_to_linklist: failed to allocate mem for patch entry",
             0x4f0,&stdout,param_4);
    return 0xff;
  }
  *piVar2 = param_1;
  piVar2[1] = 0;
  if (piVar3 == (int *)0x0) {
    *param_2 = piVar2;
    return 0;
  }
  if (*(byte *)(param_1 + 1) < *(byte *)(*piVar3 + 1)) {
    piVar2[1] = (int)piVar3;
    *param_2 = piVar2;
  }
  else {
    piVar1 = (int *)piVar3[1];
    piVar4 = piVar3;
    if ((int *)piVar3[1] == (int *)0x0) {
LAB_0001892c:
      piVar3[1] = (int)piVar2;
      return 0;
    }
    while (piVar3 = piVar1, *(byte *)(*piVar3 + 1) <= *(byte *)(param_1 + 1)) {
      if ((int *)piVar3[1] == (int *)0x0) goto LAB_0001892c;
      piVar1 = (int *)piVar3[1];
      piVar4 = piVar3;
    }
    piVar4[1] = (int)piVar2;
    piVar2[1] = (int)piVar3;
  }
  return 0;
}
