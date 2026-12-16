// 功能：实现 csrTmBlueCoreActivate：处理相关业务逻辑；调用 FUN_002971a4、CsrCmnListIterate，操作全局量 LAB_00297198_1，读写参数对象字段。
// 名称：csrTmBlueCoreActivate
// 地址：0x297308
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void csrTmBlueCoreActivate(int param_1)

{
  undefined2 local_12 [3];

  local_12[0] = 0;
  FUN_002971a4();
  CsrCmnListIterate(param_1,&LAB_00297198_1,local_12);
  *(undefined1 *)(param_1 + 0x19) = 4;
  return;
}
