// 功能：实现 BT_GL_TaskCreate：初始化、分配或创建对象并建立所需关联；调用 GL_TaskCreate、logsystem_get_level、printf，使用字符串 "[Bt_Stack][bt_gsl]BT Task Created: id=%p, nam…"，根据条件分支处理，返回处理结果。
// 名称：BT_GL_TaskCreate
// 地址：0x1327c
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

int BT_GL_TaskCreate(char *param_1)

{
  int iVar1;
  uint uVar2;
  void *in_stack_00000008;

  iVar1 = GL_TaskCreate();
  if ((iVar1 == 0) && (uVar2 = logsystem_get_level(), 5 < uVar2)) {
    printf("[Bt_Stack][bt_gsl]BT Task Created: id=%p, name=%s\n",in_stack_00000008,param_1);
  }
  return iVar1;
}
