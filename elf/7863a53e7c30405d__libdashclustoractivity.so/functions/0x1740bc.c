// 功能：FCW 相关打开 ACC 模式槽：读取并备份配置，将 PROread_FCWvaildSta 返回的状态写入配置字节且次字节置 1，saveSetting 写回 setItem3 并启动定时器。
// 名称：FCW_OpenACCmode
// 地址：0x1740bc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SetMessageBox::FCW_OpenACCmode() */

void __thiscall SetMessageBox::FCW_OpenACCmode(SetMessageBox *this)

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
  uVar1 = PROread_FCWvaildSta();
  local_24 = CONCAT22(local_24._2_2_,0x100);
  local_24 = CONCAT31(local_24._1_3_,uVar1);
  saveSetting(this,local_3c,uStack_38,uStack_34,local_30,local_2c,uStack_28,local_24,uStack_20,
              local_1c);
  IpcModule::ipc_set_setItem3
            (*(undefined4 *)(this + 8),local_2c,uStack_28,local_24,uStack_20,local_1c);
  QTimer::start(*(int *)(this + 0x14));
  return;
}
