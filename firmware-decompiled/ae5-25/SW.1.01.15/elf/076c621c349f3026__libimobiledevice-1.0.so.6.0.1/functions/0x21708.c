// 功能：实现 preboard_create_stashbag：初始化、分配或创建对象并建立所需关联；调用 plist_new_dict、plist_new_string、plist_dict_set_item、plist_copy、preboard_send，使用字符串 "CreateStashbag"，根据条件分支处理，读写参数对象字段。
// 名称：preboard_create_stashbag
// 地址：0x21708
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

int preboard_create_stashbag(int *param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  if (param_1 == (int *)0x0) {
    iVar4 = -1;
  }
  else {
    uVar2 = plist_new_dict();
    uVar3 = plist_new_string("CreateStashbag");
    plist_dict_set_item(uVar2,"Command",uVar3);
    if (param_2 != 0) {
      uVar3 = plist_copy(param_2);
      plist_dict_set_item(uVar2,"Manifest",uVar3);
    }
    iVar4 = preboard_send(param_1,uVar2);
    plist_free(uVar2);
    if ((iVar4 == 0) && (param_3 != 0)) {
      if (param_1 == (int *)0x0) {
        return -1;
      }
      if (*param_1 == 0) {
        return -1;
      }
      if (param_1[1] != 0) {
        return -10;
      }
      piVar1 = malloc(0xc);
      if (piVar1 != (int *)0x0) {
        *piVar1 = (int)param_1;
        piVar1[1] = param_3;
        piVar1[2] = param_4;
        iVar4 = FUN_00022cf0(param_1 + 1,0x21679);
        if (iVar4 == 0) {
          return 0;
        }
      }
      return -0x100;
    }
  }
  return iVar4;
}
