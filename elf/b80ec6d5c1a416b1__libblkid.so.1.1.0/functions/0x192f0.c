// 功能：实现 blkid_evaluate_spec：处理相关业务逻辑；调用 strchr、blkid_parse_tag_string、blkid_evaluate_tag、FUN_00029a24、free，操作全局量 LAB_00019322，根据条件分支处理，返回处理结果。
// 名称：blkid_evaluate_spec
// 地址：0x192f0
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 blkid_evaluate_spec(char *param_1,undefined4 param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  void *local_18;
  void *local_14 [2];

  local_18 = (void *)0x0;
  local_14[0] = (void *)0x0;
  if (param_1 == (char *)0x0) {
    return 0;
  }
  pcVar1 = strchr(param_1,0x3d);
  if (pcVar1 != (char *)0x0) {
    iVar2 = blkid_parse_tag_string(param_1,&local_18,local_14);
    if (iVar2 != 0) {
      return 0;
    }
    if (local_14[0] != (void *)0x0) {
      uVar3 = blkid_evaluate_tag(local_18,local_14[0],param_2);
      goto LAB_00019322;
    }
  }
  uVar3 = FUN_00029a24(param_1);
LAB_00019322:
  free(local_18);
  free(local_14[0]);
  return uVar3;
}
