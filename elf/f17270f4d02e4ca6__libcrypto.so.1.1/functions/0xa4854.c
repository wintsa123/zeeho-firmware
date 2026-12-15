// 功能：实现 SCT_get_signature_nid：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x31a、0x29c，返回处理结果。
// 名称：SCT_get_signature_nid
// 地址：0xa4854
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SCT_get_signature_nid(int *param_1)

{
  undefined4 uVar1;

  if (*param_1 != 0) {
    return 0;
  }
  uVar1 = 0;
  if ((char)param_1[10] == '\x04') {
    if (*(char *)((int)param_1 + 0x29) != '\x01') {
      uVar1 = 0;
      if (*(char *)((int)param_1 + 0x29) == '\x03') {
        uVar1 = 0x31a;
      }
      return uVar1;
    }
    uVar1 = 0x29c;
  }
  return uVar1;
}
