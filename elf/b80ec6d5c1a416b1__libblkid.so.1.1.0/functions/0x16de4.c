// 功能：实现 blkid_dev_next：处理相关业务逻辑；调用 blkid_dev_has_tag，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：blkid_dev_next
// 地址：0x16de4
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 blkid_dev_next(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;

  if (param_2 == (undefined4 *)0x0 || param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  if (*param_1 == 0x1a5284c) {
    *param_2 = 0;
    while (piVar2 = (int *)param_1[4], piVar2 != (int *)param_1[1]) {
      param_1[4] = *piVar2;
      if ((param_1[2] == 0) || (iVar1 = blkid_dev_has_tag(piVar2,param_1[2],param_1[3]), iVar1 != 0)
         ) {
        *param_2 = piVar2;
        return 0;
      }
    }
  }
  return 0xffffffff;
}
