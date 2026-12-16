// 功能：实现 mnt_fs_get_propagation：查询、读取或获取所需数据；调用 strstr，使用字符串 "shared:"，根据条件分支处理，读写参数对象字段。
// 名称：mnt_fs_get_propagation
// 地址：0x1a800
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_fs_get_propagation(int param_1,uint *param_2)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;

  if (param_1 == 0 || param_2 == (uint *)0x0) {
    return 0xffffffea;
  }
  pcVar2 = *(char **)(param_1 + 0x44);
  *param_2 = 0;
  if (pcVar2 != (char *)0x0) {
    pcVar1 = strstr(pcVar2,"shared:");
    if (pcVar1 == (char *)0x0) {
      uVar3 = 0x40000;
    }
    else {
      uVar3 = 0x100000;
    }
    *param_2 = uVar3;
    pcVar1 = strstr(pcVar2,"master:");
    if (pcVar1 != (char *)0x0) {
      *param_2 = uVar3 | 0x80000;
    }
    pcVar2 = strstr(pcVar2,"unbindable");
    if (pcVar2 != (char *)0x0) {
      *param_2 = *param_2 | 0x20000;
      return 0;
    }
  }
  return 0;
}
