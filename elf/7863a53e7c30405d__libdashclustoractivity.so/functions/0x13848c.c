// 功能：MotoSet::VHAL_Motoset：取 IpcModule 单例，先读取 setItem2/3/4 当前报文（get_ipc_setItem2/3/4）；按 param_2 功能名把 param_3 写入对应报文的对应字节字段：DAT_0019ede2/"ABS"/"eTCS"/DAT_0019ee05 走 SetItem4 或 SetItem2 分支，DAT_0019edf8 等走 SetItem3 分支，DAT_0019ee12/25/3b/48/52/5c/69 各写入 SetItem2/3/4 的不同偏移字节；最后调用对应 ipc_set_setItem2/3/4 下发，未匹配则不处理。
// 名称：VHAL_Motoset
// 地址：0x13848c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MotoSet::VHAL_Motoset(QString, int) */

void __thiscall MotoSet::VHAL_Motoset(undefined4 param_1,QString *param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 in_stack_ffffffa4;
  undefined1 uVar3;
  undefined1 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined1 local_48 [4];
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined2 local_3c;
  undefined3 uStack_38;
  undefined1 local_34 [4];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 local_28;
  undefined4 uStack_24;

  uVar3 = (undefined1)((uint)in_stack_ffffffa4 >> 0x18);
  iVar1 = IpcModule::getInstance();
  if (iVar1 == 0) {
    return;
  }
  IpcModule::get_ipc_setItem2();
  IpcModule::get_ipc_setItem3();
  IpcModule::get_ipc_setItem4();
  iVar2 = QString::operator==(param_2,&DAT_0019ede2);
  if (iVar2 != 0) {
    local_48[2] = param_3;
    goto LAB_001384d0;
  }
  iVar2 = QString::operator==(param_2,"ABS");
  if (iVar2 == 0) {
    iVar2 = QString::operator==(param_2,"eTCS");
    if (iVar2 == 0) {
      iVar2 = QString::operator==(param_2,&DAT_0019edf8);
      if (iVar2 != 0) {
        local_34[2] = param_3;
        goto LAB_00138532;
      }
      iVar2 = QString::operator==(param_2,&DAT_0019ee05);
      if (iVar2 != 0) goto LAB_001384d0;
      iVar2 = QString::operator==(param_2,&DAT_0019ee12);
      if (iVar2 != 0) {
        param_3 = local_58;
        goto LAB_001384fc;
      }
      iVar2 = QString::operator==(param_2,&DAT_0019ee25);
      if (iVar2 == 0) {
        iVar2 = QString::operator==(param_2,&DAT_0019ee3b);
        if (iVar2 != 0) {
          auStack_44[2] = param_3;
LAB_001384d0:
          IpcModule::ipc_set_setItem4
                    (iVar1,local_48._0_3_,auStack_44._0_3_,uStack_40,local_3c,
                     CONCAT13(uVar3,uStack_38));
          return;
        }
        iVar2 = QString::operator==(param_2,&DAT_0019ee48);
        if (iVar2 == 0) {
          iVar2 = QString::operator==(param_2,&DAT_0019ee52);
          if (iVar2 == 0) {
            iVar2 = QString::operator==(param_2,&DAT_0019ee5c);
            if (iVar2 == 0) {
              iVar2 = QString::operator==(param_2,&DAT_0019ee69);
              if (iVar2 == 0) {
                return;
              }
              local_3c = CONCAT11(param_3,(undefined1)local_3c);
            }
            goto LAB_001384d0;
          }
          local_28 = param_3;
        }
      }
      else {
        uStack_30 = CONCAT13(param_3,(undefined3)uStack_30);
      }
LAB_00138532:
      IpcModule::ipc_set_setItem3(iVar1,local_34._0_3_,uStack_30,uStack_2c,local_28,uStack_24);
      return;
    }
    param_3 = local_58;
  }
LAB_001384fc:
  IpcModule::ipc_set_setItem2(iVar1,param_3,uStack_54,uStack_50,local_4c);
  return;
}
