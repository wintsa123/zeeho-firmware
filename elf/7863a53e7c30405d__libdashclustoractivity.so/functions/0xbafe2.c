// 功能：管理 Qt 槽对象的调用与释放，间接目标需结合连接时保存的成员函数指针确认。
// 名称：impl
// 地址：0xbafe2
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtPrivate::QSlotObject<void (CustomFunction::*)(std::vector<unsigned char,
   std::allocator<unsigned char> >), QtPrivate::List<std::vector<unsigned char,
   std::allocator<unsigned char> > >, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*,
   void**, bool*) */

void QtPrivate::
     QSlotObject<void(CustomFunction::*)(std::vector<unsigned_char,std::allocator<unsigned_char>>),QtPrivate::List<std::vector<unsigned_char,std::allocator<unsigned_char>>>,void>
     ::impl(int param_1,QSlotObjectBase *param_2,QObject *param_3,void **param_4,bool *param_5)

{
  int iVar1;
  bool bVar2;
  code *pcVar3;
  QSlotObjectBase *pQStack_1c;
  QObject *pQStack_18;
  void **ppvStack_14;

  pQStack_1c = param_2;
  pQStack_18 = param_3;
  ppvStack_14 = param_4;
  if (param_1 == 1) {
    pcVar3 = *(code **)(param_2 + 8);
    iVar1 = *(int *)(param_2 + 0xc) >> 1;
    if (*(int *)(param_2 + 0xc) << 0x1f < 0) {
      pcVar3 = *(code **)(pcVar3 + *(int *)(param_3 + iVar1));
    }
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&pQStack_1c,param_4[1]);
    (*pcVar3)(param_3 + iVar1,(vector<unsigned_char,std::allocator<unsigned_char>> *)&pQStack_1c);
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&pQStack_1c);
    return;
  }
  if (param_1 != 2) {
    if (param_1 != 0) {
      return;
    }
    if (param_2 == (QSlotObjectBase *)0x0) {
      return;
    }
    operator_delete(param_2,0x10);
    return;
  }
  if (*param_4 == *(void **)(param_2 + 8)) {
    if (param_4[1] == *(void **)(param_2 + 0xc)) {
      bVar2 = true;
      goto LAB_000bb050;
    }
    if (*param_4 == (void *)0x0) {
      bVar2 = (bool)(((byte)*(void **)(param_2 + 0xc) | (byte)param_4[1]) & 1 ^ 1);
      goto LAB_000bb050;
    }
  }
  bVar2 = false;
LAB_000bb050:
  *param_5 = bVar2;
  return;
}
