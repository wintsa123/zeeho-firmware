// 功能：读取自定义按键功能值：按索引从 persist.sys.custom_key2/1/0_set 属性取字符串并 atoi 返回。
// 名称：PROread_CustomFun
// 地址：0x144de4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomButtons::PROread_CustomFun(QString) */

int __thiscall CustomButtons::PROread_CustomFun(undefined4 param_1,QString *param_2)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  undefined *puVar4;
  char *local_a8 [2];
  char acStack_a0 [16];
  char local_90 [132];

  local_90[0] = '\0';
  local_90[1] = '\0';
  local_90[2] = '\0';
  local_90[3] = '\0';
  memset(local_90 + 4,0,0x7c);
  iVar1 = QString::operator==(param_2,&DAT_0019fb0f);
  if (iVar1 == 0) {
    iVar1 = QString::operator==(param_2,&DAT_0019fb1c);
    if (iVar1 == 0) {
      iVar1 = QString::operator==(param_2,&DAT_0019fb48);
      if (iVar1 == 0) goto LAB_00144e12;
      puVar4 = &DAT_0019fb29;
      pcVar2 = "persist.sys.custom_key2_set";
    }
    else {
      puVar4 = &DAT_0019fb29;
      pcVar2 = "persist.sys.custom_key1_set";
    }
  }
  else {
    puVar4 = &DAT_0019a20f;
    pcVar2 = "persist.sys.custom_key0_set";
  }
  property_get(pcVar2,local_90,puVar4);
LAB_00144e12:
  local_a8[0] = acStack_a0;
  sVar3 = strlen(local_90);
  std::__cxx11::string::_M_construct<char_const*>(local_a8,local_90,local_90 + sVar3,0);
  iVar1 = atoi(local_a8[0]);
  std::__cxx11::string::_M_dispose();
  return iVar1;
}
