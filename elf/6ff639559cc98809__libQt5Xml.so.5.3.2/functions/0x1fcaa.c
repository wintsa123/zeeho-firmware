// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00021d28、FUN_0001e0f0、FUN_00021b1a、QString::indexOf、QString::remove，使用字符串 "?>"，并访问全局量 DAT_0003d3e8，根据条件分支处理。
// 名称：FUN_0001fcaa
// 地址：0x1fcaa
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_0001fcaa(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  void *pvVar1;
  int iVar2;
  char local_39;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  if (DAT_0003d3e8 == 0) {
    local_38 = (undefined4 *)*param_3;
    local_39 = '\x01';
    FUN_00021d28();
  }
  else {
    FUN_0001e0f0(&local_34,param_3,&local_39);
    if (local_39 == '\0') {
LAB_0001fd72:
      local_38 = &QArrayData::shared_null;
    }
    else {
      while( true ) {
        FUN_00021b1a(&local_30,"?>");
        iVar2 = QString::indexOf(&local_34,local_30,uStack_2c,0,1);
        if (iVar2 == -1) break;
        if (DAT_0003d3e8 == 2) {
          local_39 = '\0';
          goto LAB_0001fd72;
        }
        QString::remove((int)&local_34,iVar2);
      }
      local_39 = '\x01';
      local_38 = local_34;
      local_34 = &QArrayData::shared_null;
    }
    FUN_00021dbe(&local_34);
  }
  pvVar1 = (void *)0x0;
  if (local_39 != '\0') {
    FUN_0001f842(&local_30,param_2,&local_39,0);
    pvVar1 = (void *)0x0;
    if (local_39 != '\0') {
      pvVar1 = operator_new(0x38);
      FUN_0001cc34(pvVar1,param_1,0,&local_30,&local_38);
      thunk_FUN_00021d8c((int)pvVar1 + 4);
    }
    FUN_00021dbe(&local_30);
  }
  FUN_00021dbe(&local_38);
  return pvVar1;
}
