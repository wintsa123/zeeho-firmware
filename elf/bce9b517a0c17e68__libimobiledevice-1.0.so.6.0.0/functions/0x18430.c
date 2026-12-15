// 功能：实现 service_client_new：初始化、分配或创建对象并建立所需关联；调用 idevice_connect、malloc、service_enable_ssl，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：service_client_new
// 地址：0x18430
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 service_client_new(int param_1,short *param_2,int *param_3)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int local_1c [2];

  if (((param_2 == (short *)0x0 || param_1 == 0) || (param_3 == (int *)0x0 || *param_2 == 0)) ||
     (local_1c[0] = *param_3, local_1c[0] != 0)) {
    uVar4 = 0xffffffff;
  }
  else {
    iVar2 = idevice_connect(param_1,*param_2,local_1c);
    if (iVar2 == 0) {
      piVar3 = malloc(4);
      sVar1 = param_2[1];
      *piVar3 = local_1c[0];
      if ((char)sVar1 == '\x01') {
        service_enable_ssl();
      }
      *param_3 = (int)piVar3;
      uVar4 = 0;
    }
    else {
      uVar4 = 0xfffffffd;
    }
  }
  return uVar4;
}
