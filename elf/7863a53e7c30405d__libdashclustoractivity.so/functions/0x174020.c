// 功能：一键打开全部 ACC 模式槽：备份 setItem2/setItem3 后把第一项置位，并将 PROread_FCWvaildSta 读到的 FCW 状态写到配置字节、次字节置 1，saveSetting 后写回两个 IPC 项并启动定时器。
// 名称：ALL_OpenACCmode
// 地址：0x174020
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SetMessageBox::ALL_OpenACCmode() */

void __thiscall SetMessageBox::ALL_OpenACCmode(SetMessageBox *this)

{
  undefined1 uVar1;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;

  IpcModule::get_ipc_setItem2();
  IpcModule::get_ipc_setItem3();
  saveBefore(this,local_3c,uStack_38,uStack_34,local_30,local_2c,uStack_28,local_24,uStack_20,
             local_1c);
  local_3c._0_2_ = CONCAT11(1,(undefined1)local_3c);
  uVar1 = PROread_FCWvaildSta();
  local_24 = CONCAT22(local_24._2_2_,0x100);
  local_24 = CONCAT31(local_24._1_3_,uVar1);
  saveSetting(this,(undefined2)local_3c,uStack_38,uStack_34,local_30,local_2c,uStack_28,local_24,
              uStack_20,local_1c);
  IpcModule::ipc_set_setItem3
            (*(undefined4 *)(this + 8),local_2c,uStack_28,local_24,uStack_20,local_1c);
  IpcModule::ipc_set_setItem2
            (*(undefined4 *)(this + 8),(undefined2)local_3c,uStack_38,uStack_34,local_30);
  QTimer::start(*(int *)(this + 0x14));
  return;
}
