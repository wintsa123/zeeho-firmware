// 功能：实现 afc_client_new：初始化、分配或创建对象并建立所需关联；调用 service_client_new、afc_client_new_with_service_client、service_client_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：afc_client_new
// 地址：0x1b4e4
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int afc_client_new(int param_1,short *param_2,int *param_3)

{
  int iVar1;
  undefined4 local_14;
  int *piStack_10;

  if (((param_1 == 0) || (param_2 == (short *)0x0)) || (*param_2 == 0)) {
    iVar1 = 7;
  }
  else {
    local_14 = 0;
    piStack_10 = param_3;
    iVar1 = service_client_new(param_1,param_2,&local_14,0,param_1);
    if (iVar1 == 0) {
      iVar1 = afc_client_new_with_service_client(local_14,param_3);
      if (iVar1 == 0) {
        *(undefined4 *)(*param_3 + 0x28) = 1;
      }
      else {
        service_client_free(local_14);
      }
    }
    else {
      iVar1 = 0x1e;
    }
  }
  return iVar1;
}
