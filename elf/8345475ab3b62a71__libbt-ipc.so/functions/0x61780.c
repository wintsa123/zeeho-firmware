// 功能：初始化 SDP 数据元素序列迭代器：校验容器类型后记录当前位置与结束地址。
// 名称：des_iterator_init
// 地址：0x61780
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 des_iterator_init(undefined4 *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = de_get_element_type(param_2);
  if (iVar2 == 6) {
    *param_1 = param_2;
    uVar1 = de_get_header_size(param_2);
    *(undefined2 *)(param_1 + 1) = uVar1;
    uVar1 = de_get_len(param_2);
    *(undefined2 *)((int)param_1 + 6) = uVar1;
    return 1;
  }
  return 0;
}
