// 功能：实现 start：初始化、分配或创建对象并建立所需关联；调用 CarbitECSDK::DataService::start、ecLog、operator_new、DataSocket::DataSocket、Socket::open，使用字符串 "DEBUG"，根据条件分支处理，读写参数对象字段。
// 名称：start
// 地址：0xfbe20
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::DataService::start() */

undefined4 __thiscall CarbitECSDK::DataService::start(DataService *this)

{
  DataSocket *this_00;
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;

  ecLog(1,1,"DEBUG","[DataService]start movie=%u, fps=%d",this[300],*(undefined4 *)(this + 0x30));
  if (*(int *)(this + 0x20) == 0) {
    this_00 = operator_new(0x3c);
    DataSocket::DataSocket
              (this_00,(string *)(this + 4),*(int *)(this + 0x1c),*(void **)(this + 0x120));
    *(DataSocket **)(this + 0x20) = this_00;
    iVar1 = Socket::open((Socket *)this_00);
    if (iVar1 == 0) {
      uVar4 = *(undefined4 *)(*(int *)(this + 0x20) + 0x20);
      if (*(int **)(this + 0x120) != (int *)0x0) {
        uVar2 = (**(code **)(**(int **)(this + 0x120) + 0x34))();
        *(uint *)(this + 0x128) = uVar2;
        if (uVar2 < 2) {
          uVar4 = 3;
        }
      }
      iVar1 = initializeQueue(this);
      if (iVar1 == 0) {
        iVar1 = initializeThread(this);
        if (iVar1 == 0) {
          iVar1 = 0;
          if (this[300] != (DataService)0x0) {
            uVar4 = 0xffffffff;
            iVar1 = getFreeBufSize(this);
          }
          iVar3 = (**(code **)(**(int **)(this + 0x20) + 0x10))
                            (*(int **)(this + 0x20),this + 0x24,1,uVar4);
          if (iVar3 == 0) {
            DataMemoryBarrier(0x1b);
            this[0x3a] = (DataService)0x0;
            DataMemoryBarrier(0x1b);
            iVar1 = sendNext(this,iVar1);
            if (iVar1 == 0) {
              return 0;
            }
            ecLog(1,4,"ERROR","[DataService]start: {ip=%s, port=%d} failed to sendNext",
                  *(undefined4 *)(this + 4),*(undefined4 *)(this + 0x1c));
          }
          else {
            ecLog(1,4,"ERROR",
                  "[DataService]start: {ip=%s, port=%d} failed to DataSocket.startSelect",
                  *(undefined4 *)(this + 4),*(undefined4 *)(this + 0x1c));
          }
        }
        else {
          ecLog(1,4,"ERROR","[DataService]start: {ip=%s, port=%d} failed to initializeQueue",
                *(undefined4 *)(this + 4),*(undefined4 *)(this + 0x1c));
        }
      }
      else {
        ecLog(1,4,"ERROR","[DataService]start: {ip=%s, port=%d} failed to initializeQueue",
              *(undefined4 *)(this + 4),*(undefined4 *)(this + 0x1c));
      }
    }
    else {
      ecLog(1,4,"ERROR","[DataService]start: {ip=%s, port=%d} failed to open DataSocket",
            *(undefined4 *)(this + 4),*(undefined4 *)(this + 0x1c));
    }
    (**(code **)(*(int *)this + 0xc))(this);
    uVar4 = 0xfffffffd;
  }
  else {
    ecLog(1,4,"ERROR","[DataService]start: {ip=%s, port=%d} already started",
          *(undefined4 *)(this + 4),*(undefined4 *)(this + 0x1c));
    uVar4 = 0xffffffff;
  }
  return uVar4;
}
