// 功能：实现 value：处理相关业务逻辑；调用 QXmlStreamAttributes::value，操作全局量 LAB_415d28e4，根据条件分支处理，包含循环遍历。
// 名称：value
// 地址：0x415d2872
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamAttributes::value(QString const&, QLatin1String) const */

int * QXmlStreamAttributes::value
                (int *param_1,int *param_2,QString *param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  int local_3c;
  undefined4 uStack_38;
  undefined4 local_34;

  iVar3 = 0;
  do {
    iVar2 = *param_2;
    if (*(int *)(iVar2 + 4) <= iVar3) {
      iVar3 = 0;
      *param_1 = 0;
      param_1[1] = 0;
LAB_415d28e4:
      param_1[2] = iVar3;
      return param_1;
    }
    iVar2 = iVar2 + iVar3 * 0x38 + *(int *)(iVar2 + 0xc);
    uStack_44 = *(undefined4 *)(iVar2 + 4);
    local_40 = *(undefined4 *)(iVar2 + 8);
    uStack_38 = param_5;
    local_48 = iVar2;
    local_3c = param_4;
    iVar1 = ::operator==(param_4,param_5,&local_48);
    if (iVar1 != 0) {
      uStack_38 = *(undefined4 *)(iVar2 + 0x10);
      local_34 = *(undefined4 *)(iVar2 + 0x14);
      local_3c = iVar2 + 0xc;
      iVar1 = ::operator==(param_3,(QStringRef *)&local_3c);
      if (iVar1 != 0) {
        iVar1 = *(int *)(iVar2 + 0x28);
        iVar3 = *(int *)(iVar2 + 0x2c);
        *param_1 = iVar2 + 0x24;
        param_1[1] = iVar1;
        goto LAB_415d28e4;
      }
    }
    iVar3 = iVar3 + 1;
  } while( true );
}
