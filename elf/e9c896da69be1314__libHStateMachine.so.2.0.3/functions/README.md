<!-- index_readmes.py -->

# libHStateMachine.so.2.0.3 · ARM:LE:32:v8 · e9c896da69be 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 392 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 1 · 待运行验证 0

建议从 0x18a96 → 0x18b78 → 0x18b8c 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x180f4–0x1cf34](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x180f4](0x180f4.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x18114](0x18114.c) | `<EXTERNAL>::sem_init` | 通过过程链接表转发对 sem\_init 的调用。 | 已注释 | — |
| [0x18120](0x18120.c) | `std::__uninitialized_copy<false>::__uninit_copy<HierarchicalStateMachine::LogRec_const*,HierarchicalStateMachine::LogRec*>` | 通过过程链接表转发对 std::\_\_uninitialized\_copy::\_\_uninit\_copy 的调用。 | 已注释 | — |
| [0x1812c](0x1812c.c) | `std::vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>>::_M_realloc_insert<HierarchicalStateMachine::LogRec_const&>` | 通过过程链接表转发对 std::vector::\_M\_realloc\_insert 的调用。 | 已注释 | — |
| [0x18138](0x18138.c) | `std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector` | 通过过程链接表转发对 std::vector::\~vector 的调用。 | 已注释 | — |
| [0x18144](0x18144.c) | `HierarchicalStateMachine::SmHandler::addState` | 通过过程链接表转发对 HierarchicalStateMachine::SmHandler::addState 的调用。 | 已注释 | — |
| [0x18150](0x18150.c) | `HierarchicalStateMachine::Looper::Looper` | 通过过程链接表转发对 HierarchicalStateMachine::Looper::Looper 的调用。 | 已注释 | — |
| [0x1815c](0x1815c.c) | `<EXTERNAL>::std::__cxx11::string::string` | 通过过程链接表转发对 std::\_\_cxx11::string::string 的调用。 | 已注释 | — |
| [0x18168](0x18168.c) | `HierarchicalStateMachine::SmHandler::SmHandler` | 通过过程链接表转发对 HierarchicalStateMachine::SmHandler::SmHandler 的调用。 | 已注释 | — |
| [0x18174](0x18174.c) | `HierarchicalStateMachine::Looper::setName` | 通过过程链接表转发对 HierarchicalStateMachine::Looper::setName 的调用。 | 已注释 | — |
| [0x18180](0x18180.c) | `HierarchicalStateMachine::SmHandler::performTransitions` | 通过过程链接表转发对 HierarchicalStateMachine::SmHandler::performTransitions 的调用。 | 已注释 | — |
| [0x1818c](0x1818c.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::putRef` | 通过过程链接表转发对 HierarchicalStateMachine::shared\_ptr::putRef 的调用。 | 已注释 | — |
| [0x18198](0x18198.c) | `<EXTERNAL>::operator.new[]` | 通过过程链接表转发对 operator.new\[\] 的调用。 | 已注释 | — |
| [0x181a4](0x181a4.c) | `HierarchicalStateMachine::LogRec::update` | 通过过程链接表转发对 HierarchicalStateMachine::LogRec::update 的调用。 | 已注释 | — |
| [0x181b0](0x181b0.c) | `plt__ZN24HierarchicalStateMachine13WorkQueueImpl8shutdownEv` | 0x1c96c 的过程链接表入口，通过槽 0x2f040 转发到 HierarchicalStateMachine::WorkQueueImpl::shutdown()，本件定义在 0x1c888。 | 已注释、重点复核 | resolved 0x181bc 通过 PLT 间接跳转 原入口警告：0x181bc 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN24HierarchicalStateMachine13WorkQueueImpl8shutdownEv 定义在同一 ELF 内（索引地址 0x1c888，函数 shutdown，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x1c888，实际绑定由动态链接器决定 |
| [0x181c0](0x181c0.c) | `<EXTERNAL>::__cxa_begin_catch` | 通过过程链接表转发对 \_\_cxa\_begin\_catch 的调用。 | 已注释 | — |
| [0x181cc](0x181cc.c) | `HierarchicalStateMachine::Looper::requestStop` | 通过过程链接表转发对 HierarchicalStateMachine::Looper::requestStop 的调用。 | 已注释 | — |
| [0x181d8](0x181d8.c) | `HierarchicalStateMachine::Message::setTarget` | 通过过程链接表转发对 HierarchicalStateMachine::Message::setTarget 的调用。 | 已注释 | — |
| [0x181e4](0x181e4.c) | `<EXTERNAL>::std::__throw_out_of_range_fmt` | 通过过程链接表转发对 std::\_\_throw\_out\_of\_range\_fmt 的调用。 | 已注释 | — |
| [0x181f0](0x181f0.c) | `<EXTERNAL>::__aeabi_ldivmod` | 通过过程链接表转发对 \_\_aeabi\_ldivmod 的调用。 | 已注释 | — |
| [0x181fc](0x181fc.c) | `<EXTERNAL>::std::__cxx11::string::operator=` | 通过过程链接表转发对 std::\_\_cxx11::string::operator= 的调用。 | 已注释 | — |
| [0x18208](0x18208.c) | `HierarchicalStateMachine::Looper::stop` | 通过过程链接表转发对 HierarchicalStateMachine::Looper::stop 的调用。 | 已注释 | — |
| [0x18214](0x18214.c) | `HierarchicalStateMachine::SmHandler::moveTempStateStackToStateStack` | 通过过程链接表转发对 HierarchicalStateMachine::SmHandler::moveTempStateStackToStateStack 的调用。 | 已注释 | — |
| [0x18220](0x18220.c) | `std::__cxx11::list<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>::insert` | 通过过程链接表转发对 std::\_\_cxx11::list::insert 的调用。 | 已注释 | — |
| [0x1822c](0x1822c.c) | `HierarchicalStateMachine::Handler::sendMessageDelayed` | 通过过程链接表转发对 HierarchicalStateMachine::Handler::sendMessageDelayed 的调用。 | 已注释 | — |
| [0x18238](0x18238.c) | `HierarchicalStateMachine::Handler::~Handler` | 通过过程链接表转发对 HierarchicalStateMachine::Handler::\~Handler 的调用。 | 已注释 | — |
| [0x18244](0x18244.c) | `std::_Destroy_aux<false>::__destroy<HierarchicalStateMachine::Message*>` | 通过过程链接表转发对 std::\_Destroy\_aux::\_\_destroy 的调用。 | 已注释 | — |
| [0x18250](0x18250.c) | `<EXTERNAL>::clock_gettime` | 通过过程链接表转发对 clock\_gettime 的调用。 | 已注释 | — |
| [0x1825c](0x1825c.c) | `Semaphore::~Semaphore` | 通过过程链接表转发对 Semaphore::\~Semaphore 的调用。 | 已注释 | — |
| [0x18268](0x18268.c) | `HierarchicalStateMachine::Handler::sendMessage` | 通过过程链接表转发对 HierarchicalStateMachine::Handler::sendMessage 的调用。 | 已注释 | — |
| [0x18280](0x18280.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>::putRef` | 通过过程链接表转发对 HierarchicalStateMachine::shared\_ptr::putRef 的调用。 | 已注释 | — |
| [0x1828c](0x1828c.c) | `<EXTERNAL>::sched_yield` | 通过过程链接表转发对 sched\_yield 的调用。 | 已注释 | — |
| [0x18290](0x18290.c) | `<EXTERNAL>::sched_yield` | 通过过程链接表转发对 sched\_yield 的调用。 | 已注释 | — |
| [0x1829c](0x1829c.c) | `HierarchicalStateMachine::Looper::post` | 通过过程链接表转发对 HierarchicalStateMachine::Looper::post 的调用。 | 已注释 | — |
| [0x182a8](0x182a8.c) | `HierarchicalStateMachine::Mutex::Mutex` | 通过过程链接表转发对 HierarchicalStateMachine::Mutex::Mutex 的调用。 | 已注释 | — |
| [0x182b4](0x182b4.c) | `HierarchicalStateMachine::Autolock::~Autolock` | 通过过程链接表转发对 HierarchicalStateMachine::Autolock::\~Autolock 的调用。 | 已注释 | — |
| [0x182c0](0x182c0.c) | `HierarchicalStateMachine::Thread::setName` | 通过过程链接表转发对 HierarchicalStateMachine::Thread::setName 的调用。 | 已注释 | — |
| [0x182cc](0x182cc.c) | `std::vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>::_M_realloc_insert<HierarchicalStateMachine::Message_const&>` | 通过过程链接表转发对 std::vector::\_M\_realloc\_insert 的调用。 | 已注释 | — |
| [0x182d8](0x182d8.c) | `<EXTERNAL>::std::__detail::_List_node_base::_M_unhook` | 通过过程链接表转发对 std::\_\_detail::\_List\_node\_base::\_M\_unhook 的调用。 | 已注释 | — |
| [0x182e4](0x182e4.c) | `std::__uninitialized_copy<false>::__uninit_copy<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,std::__cxx11::string*>` | 通过过程链接表转发对 std::\_\_uninitialized\_copy::\_\_uninit\_copy 的调用。 | 已注释 | — |
| [0x182f0](0x182f0.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::base>::putRef` | 通过过程链接表转发对 HierarchicalStateMachine::shared\_ptr::putRef 的调用。 | 已注释 | — |
| [0x182fc](0x182fc.c) | `<EXTERNAL>::std::__cxx11::string::string` | 通过过程链接表转发对 std::\_\_cxx11::string::string 的调用。 | 已注释 | — |
| [0x18308](0x18308.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>::shared_ptr` | 通过过程链接表转发对 HierarchicalStateMachine::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x18314](0x18314.c) | `HierarchicalStateMachine::Looper::~Looper` | 通过过程链接表转发对 HierarchicalStateMachine::Looper::\~Looper 的调用。 | 已注释 | — |
| [0x18320](0x18320.c) | `HierarchicalStateMachine::Handler::sendMessageAtFrontOfQueue` | 通过过程链接表转发对 HierarchicalStateMachine::Handler::sendMessageAtFrontOfQueue 的调用。 | 已注释 | — |
| [0x1832c](0x1832c.c) | `std::vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>::push_back` | 通过过程链接表转发对 std::vector::push\_back 的调用。 | 已注释 | — |
| [0x18338](0x18338.c) | `HierarchicalStateMachine::WorkQueueImpl::WorkQueueThread::~WorkQueueThread` | 通过过程链接表转发对 HierarchicalStateMachine::WorkQueueImpl::WorkQueueThread::\~WorkQueueThread 的调用。 | 已注释 | — |
| [0x18344](0x18344.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::operator=` | 通过过程链接表转发对 HierarchicalStateMachine::shared\_ptr::operator= 的调用。 | 已注释 | — |
| [0x18350](0x18350.c) | `HierarchicalStateMachine::Message::~Message` | 通过过程链接表转发对 HierarchicalStateMachine::Message::\~Message 的调用。 | 已注释 | — |
| [0x1835c](0x1835c.c) | `HierarchicalStateMachine::Thread::join` | 通过过程链接表转发对 HierarchicalStateMachine::Thread::join 的调用。 | 已注释 | — |
| [0x18368](0x18368.c) | `<EXTERNAL>::pthread_cond_wait` | 通过过程链接表转发对 pthread\_cond\_wait 的调用。 | 已注释 | — |
| [0x18374](0x18374.c) | `<EXTERNAL>::std::__throw_length_error` | 通过过程链接表转发对 std::\_\_throw\_length\_error 的调用。 | 已注释 | — |
| [0x18380](0x18380.c) | `HierarchicalStateMachine::weak_ptr<HierarchicalStateMachine::base>::operator=` | 通过过程链接表转发对 HierarchicalStateMachine::weak\_ptr::operator= 的调用。 | 已注释 | — |
| [0x18390](0x18390.c) | `<EXTERNAL>::operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x1839c](0x1839c.c) | `HierarchicalStateMachine::Message::Message` | 通过过程链接表转发对 HierarchicalStateMachine::Message::Message 的调用。 | 已注释 | — |
| [0x183a8](0x183a8.c) | `<EXTERNAL>::pthread_cond_timedwait` | 通过过程链接表转发对 pthread\_cond\_timedwait 的调用。 | 已注释 | — |
| [0x183b4](0x183b4.c) | `HierarchicalStateMachine::Mutex::lock` | 通过过程链接表转发对 HierarchicalStateMachine::Mutex::lock 的调用。 | 已注释 | — |
| [0x183c0](0x183c0.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkQueueImpl>::putRef` | 通过过程链接表转发对 HierarchicalStateMachine::shared\_ptr::putRef 的调用。 | 已注释 | — |
| [0x183cc](0x183cc.c) | `HierarchicalStateMachine::SmHandler::cleanupAfterQuitting` | 通过过程链接表转发对 HierarchicalStateMachine::SmHandler::cleanupAfterQuitting 的调用。 | 已注释 | — |
| [0x183d8](0x183d8.c) | `HierarchicalStateMachine::AutoTrace::~AutoTrace` | 通过过程链接表转发对 HierarchicalStateMachine::AutoTrace::\~AutoTrace 的调用。 | 已注释 | — |
| [0x183e4](0x183e4.c) | `std::vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>>::vector` | 通过过程链接表转发对 std::vector::vector 的调用。 | 已注释 | — |
| [0x183f0](0x183f0.c) | `<EXTERNAL>::__assert_fail` | 通过过程链接表转发对 \_\_assert\_fail 的调用。 | 已注释 | — |
| [0x183fc](0x183fc.c) | `std::_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>::_M_insert_unique<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_insert\_unique 的调用。 | 已注释 | — |
| [0x18408](0x18408.c) | `HierarchicalStateMachine::SmHandler::~SmHandler` | 通过过程链接表转发对 HierarchicalStateMachine::SmHandler::\~SmHandler 的调用。 | 已注释 | — |
| [0x18414](0x18414.c) | `HierarchicalStateMachine::LogRec::LogRec` | 通过过程链接表转发对 HierarchicalStateMachine::LogRec::LogRec 的调用。 | 已注释 | — |
| [0x18424](0x18424.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::operator=` | 通过过程链接表转发对 HierarchicalStateMachine::shared\_ptr::operator= 的调用。 | 已注释 | — |
| [0x18430](0x18430.c) | `HierarchicalStateMachine::Thread::start` | 通过过程链接表转发对 HierarchicalStateMachine::Thread::start 的调用。 | 已注释 | — |
| [0x1843c](0x1843c.c) | `std::__cxx11::_List_base<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>::_M_clear` | 通过过程链接表转发对 std::\_\_cxx11::\_List\_base::\_M\_clear 的调用。 | 已注释 | — |
| [0x18448](0x18448.c) | `HierarchicalStateMachine::LogRec::~LogRec` | 通过过程链接表转发对 HierarchicalStateMachine::LogRec::\~LogRec 的调用。 | 已注释 | — |
| [0x18454](0x18454.c) | `std::_Destroy_aux<false>::__destroy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>*>` | 通过过程链接表转发对 std::\_Destroy\_aux::\_\_destroy 的调用。 | 已注释 | — |
| [0x18460](0x18460.c) | `HierarchicalStateMachine::Looper::LooperThread::~LooperThread` | 通过过程链接表转发对 HierarchicalStateMachine::Looper::LooperThread::\~LooperThread 的调用。 | 已注释 | — |
| [0x1846c](0x1846c.c) | `HierarchicalStateMachine::Autolock::Autolock` | 通过过程链接表转发对 HierarchicalStateMachine::Autolock::Autolock 的调用。 | 已注释 | — |
| [0x18478](0x18478.c) | `<EXTERNAL>::sem_destroy` | 通过过程链接表转发对 sem\_destroy 的调用。 | 已注释 | — |
| [0x18484](0x18484.c) | `HierarchicalStateMachine::Looper::start` | 通过过程链接表转发对 HierarchicalStateMachine::Looper::start 的调用。 | 已注释 | — |
| [0x18490](0x18490.c) | `std::_Deque_base<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>::_Deque_base` | 通过过程链接表转发对 std::\_Deque\_base::\_Deque\_base 的调用。 | 已注释 | — |
| [0x1849c](0x1849c.c) | `<EXTERNAL>::gettimeofday` | 通过过程链接表转发对 gettimeofday 的调用。 | 已注释 | — |
| [0x184a8](0x184a8.c) | `HierarchicalStateMachine::SmHandler::setupInitialStateStack` | 通过过程链接表转发对 HierarchicalStateMachine::SmHandler::setupInitialStateStack 的调用。 | 已注释 | — |
| [0x184b4](0x184b4.c) | `std::vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>::clear` | 通过过程链接表转发对 std::vector::clear 的调用。 | 已注释 | — |
| [0x184c0](0x184c0.c) | `HierarchicalStateMachine::SmHandler::getCurrentState` | 通过过程链接表转发对 HierarchicalStateMachine::SmHandler::getCurrentState 的调用。 | 已注释 | — |
| [0x184cc](0x184cc.c) | `<EXTERNAL>::__android_log_print` | 通过过程链接表转发对 \_\_android\_log\_print 的调用。 | 已注释 | — |
| [0x184d8](0x184d8.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::shared_ptr` | 通过过程链接表转发对 HierarchicalStateMachine::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x184e4](0x184e4.c) | `<EXTERNAL>::__gxx_personality_v0` | 通过过程链接表转发对 \_\_gxx\_personality\_v0 的调用。 | 已注释 | — |
| [0x184f0](0x184f0.c) | `<EXTERNAL>::pthread_mutex_unlock` | 通过过程链接表转发对 pthread\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x184f4](0x184f4.c) | `<EXTERNAL>::pthread_mutex_unlock` | 通过过程链接表转发对 pthread\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x18500](0x18500.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::Looper>::putRef` | 通过过程链接表转发对 HierarchicalStateMachine::shared\_ptr::putRef 的调用。 | 已注释 | — |
| [0x1850c](0x1850c.c) | `HierarchicalStateMachine::AutoTrace::AutoTrace` | 通过过程链接表转发对 HierarchicalStateMachine::AutoTrace::AutoTrace 的调用。 | 已注释 | — |
| [0x18518](0x18518.c) | `HierarchicalStateMachine::Message::operator=` | 通过过程链接表转发对 HierarchicalStateMachine::Message::operator= 的调用。 | 已注释 | — |
| [0x18524](0x18524.c) | `HierarchicalStateMachine::Handler::Handler` | 通过过程链接表转发对 HierarchicalStateMachine::Handler::Handler 的调用。 | 已注释 | — |
| [0x18530](0x18530.c) | `<EXTERNAL>::pthread_setschedparam` | 通过过程链接表转发对 pthread\_setschedparam 的调用。 | 已注释 | — |
| [0x1853c](0x1853c.c) | `HierarchicalStateMachine::Looper::postAtFrontOfQueue` | 通过过程链接表转发对 HierarchicalStateMachine::Looper::postAtFrontOfQueue 的调用。 | 已注释 | — |
| [0x18548](0x18548.c) | `<EXTERNAL>::std::_Rb_tree_insert_and_rebalance` | 通过过程链接表转发对 std::\_Rb\_tree\_insert\_and\_rebalance 的调用。 | 已注释 | — |
| [0x18554](0x18554.c) | `HierarchicalStateMachine::SmHandler::completeConstruction` | 通过过程链接表转发对 HierarchicalStateMachine::SmHandler::completeConstruction 的调用。 | 已注释 | — |
| [0x18560](0x18560.c) | `HierarchicalStateMachine::SmHandler::quit` | 通过过程链接表转发对 HierarchicalStateMachine::SmHandler::quit 的调用。 | 已注释 | — |
| [0x1856c](0x1856c.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x18570](0x18570.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x1857c](0x1857c.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x18588](0x18588.c) | `std::deque<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>::_M_push_back_aux<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>const&>` | 通过过程链接表转发对 std::deque::\_M\_push\_back\_aux 的调用。 | 已注释 | — |
| [0x18594](0x18594.c) | `std::__uninitialized_copy<false>::__uninit_copy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>const*,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>` | 通过过程链接表转发对 std::\_\_uninitialized\_copy::\_\_uninit\_copy 的调用。 | 已注释 | — |
| [0x185a0](0x185a0.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::shared_ptr` | 通过过程链接表转发对 HierarchicalStateMachine::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x185ac](0x185ac.c) | `std::_Destroy_aux<false>::__destroy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>` | 通过过程链接表转发对 std::\_Destroy\_aux::\_\_destroy 的调用。 | 已注释 | — |
| [0x185b8](0x185b8.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::Looper::LooperThread>::putRef` | 通过过程链接表转发对 HierarchicalStateMachine::shared\_ptr::putRef 的调用。 | 已注释 | — |
| [0x185c4](0x185c4.c) | `HierarchicalStateMachine::LogRec::LogRec` | 通过过程链接表转发对 HierarchicalStateMachine::LogRec::LogRec 的调用。 | 已注释 | — |
| [0x185d0](0x185d0.c) | `<EXTERNAL>::pthread_create` | 通过过程链接表转发对 pthread\_create 的调用。 | 已注释 | — |
| [0x185dc](0x185dc.c) | `<EXTERNAL>::pthread_cond_signal` | 通过过程链接表转发对 pthread\_cond\_signal 的调用。 | 已注释 | — |
| [0x185e8](0x185e8.c) | `HierarchicalStateMachine::LogRec::LogRec` | 通过过程链接表转发对 HierarchicalStateMachine::LogRec::LogRec 的调用。 | 已注释 | — |
| [0x185f4](0x185f4.c) | `<EXTERNAL>::std::__throw_bad_alloc` | 通过过程链接表转发对 std::\_\_throw\_bad\_alloc 的调用。 | 已注释 | — |
| [0x18600](0x18600.c) | `HierarchicalStateMachine::SmHandler::createSmHandler` | 通过过程链接表转发对 HierarchicalStateMachine::SmHandler::createSmHandler 的调用。 | 已注释 | — |
| [0x1860c](0x1860c.c) | `<EXTERNAL>::__cxa_end_cleanup` | 通过过程链接表转发对 \_\_cxa\_end\_cleanup 的调用。 | 已注释 | — |
| [0x18618](0x18618.c) | `<EXTERNAL>::pthread_cond_destroy` | 通过过程链接表转发对 pthread\_cond\_destroy 的调用。 | 已注释 | — |
| [0x18624](0x18624.c) | `HierarchicalStateMachine::SmHandler::setupTempStateStackWithStatesToEnter` | 通过过程链接表转发对 HierarchicalStateMachine::SmHandler::setupTempStateStackWithStatesToEnter 的调用。 | 已注释 | — |
| [0x18630](0x18630.c) | `<EXTERNAL>::pthread_mutex_destroy` | 通过过程链接表转发对 pthread\_mutex\_destroy 的调用。 | 已注释 | — |
| [0x1864c](0x1864c.c) | `HierarchicalStateMachine::Handler::checkParams` | 通过过程链接表转发对 HierarchicalStateMachine::Handler::checkParams 的调用。 | 已注释 | — |
| [0x18658](0x18658.c) | `HierarchicalStateMachine::Message::Message` | 通过过程链接表转发对 HierarchicalStateMachine::Message::Message 的调用。 | 已注释 | — |
| [0x18664](0x18664.c) | `HierarchicalStateMachine::Thread::yield` | 通过过程链接表转发对 HierarchicalStateMachine::Thread::yield 的调用。 | 已注释 | — |
| [0x18670](0x18670.c) | `std::vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>::clear` | 通过过程链接表转发对 std::vector::clear 的调用。 | 已注释 | — |
| [0x18680](0x18680.c) | `HierarchicalStateMachine::atomic::add` | 通过过程链接表转发对 HierarchicalStateMachine::atomic::add 的调用。 | 已注释 | — |
| [0x1868c](0x1868c.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler>::putRef` | 通过过程链接表转发对 HierarchicalStateMachine::shared\_ptr::putRef 的调用。 | 已注释 | — |
| [0x18698](0x18698.c) | `std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>&,true>` | 通过过程链接表转发对 std::pair::pair 的调用。 | 已注释 | — |
| [0x186a4](0x186a4.c) | `std::_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>::_M_erase` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_erase 的调用。 | 已注释 | — |
| [0x186b0](0x186b0.c) | `<EXTERNAL>::pthread_mutex_init` | 通过过程链接表转发对 pthread\_mutex\_init 的调用。 | 已注释 | — |
| [0x186bc](0x186bc.c) | `<EXTERNAL>::__cxa_end_catch` | 通过过程链接表转发对 \_\_cxa\_end\_catch 的调用。 | 已注释 | — |
| [0x186c8](0x186c8.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkQueueImpl>::operator=` | 通过过程链接表转发对 HierarchicalStateMachine::shared\_ptr::operator= 的调用。 | 已注释 | — |
| [0x186d4](0x186d4.c) | `HierarchicalStateMachine::Handler::obtainMessage` | 通过过程链接表转发对 HierarchicalStateMachine::Handler::obtainMessage 的调用。 | 已注释 | — |
| [0x186e0](0x186e0.c) | `Semaphore::up` | 通过过程链接表转发对 Semaphore::up 的调用。 | 已注释 | — |
| [0x186ec](0x186ec.c) | `<EXTERNAL>::std::__cxx11::string::_S_copy_chars` | 通过过程链接表转发对 std::\_\_cxx11::string::\_S\_copy\_chars 的调用。 | 已注释 | — |
| [0x186f8](0x186f8.c) | `HierarchicalStateMachine::SmHandler::quitNow` | 通过过程链接表转发对 HierarchicalStateMachine::SmHandler::quitNow 的调用。 | 已注释 | — |
| [0x18704](0x18704.c) | `HierarchicalStateMachine::Handler::obtainMessage` | 通过过程链接表转发对 HierarchicalStateMachine::Handler::obtainMessage 的调用。 | 已注释 | — |
| [0x18710](0x18710.c) | `HierarchicalStateMachine::Looper::loop` | 通过过程链接表转发对 HierarchicalStateMachine::Looper::loop 的调用。 | 已注释 | — |
| [0x1871c](0x1871c.c) | `std::vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>::~vector` | 通过过程链接表转发对 std::vector::\~vector 的调用。 | 已注释 | — |
| [0x18728](0x18728.c) | `std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>::~pair` | 通过过程链接表转发对 std::pair::\~pair 的调用。 | 已注释 | — |
| [0x18734](0x18734.c) | `std::operator-` | 通过过程链接表转发对 std::operator- 的调用。 | 已注释 | — |
| [0x18740](0x18740.c) | `<EXTERNAL>::pthread_condattr_destroy` | 通过过程链接表转发对 pthread\_condattr\_destroy 的调用。 | 已注释 | — |
| [0x1874c](0x1874c.c) | `HierarchicalStateMachine::SmHandler::processMsg` | 通过过程链接表转发对 HierarchicalStateMachine::SmHandler::processMsg 的调用。 | 已注释 | — |
| [0x18758](0x18758.c) | `HierarchicalStateMachine::reference_count::dec` | 通过过程链接表转发对 HierarchicalStateMachine::reference\_count::dec 的调用。 | 已注释 | — |
| [0x18764](0x18764.c) | `HierarchicalStateMachine::SmHandler::invokeEnterMethods` | 通过过程链接表转发对 HierarchicalStateMachine::SmHandler::invokeEnterMethods 的调用。 | 已注释 | — |
| [0x18770](0x18770.c) | `std::_Destroy_aux<false>::__destroy<HierarchicalStateMachine::LogRec*>` | 通过过程链接表转发对 std::\_Destroy\_aux::\_\_destroy 的调用。 | 已注释 | — |
| [0x1877c](0x1877c.c) | `<EXTERNAL>::std::__detail::_List_node_base::_M_hook` | 通过过程链接表转发对 std::\_\_detail::\_List\_node\_base::\_M\_hook 的调用。 | 已注释 | — |
| [0x18788](0x18788.c) | `std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator=` | 通过过程链接表转发对 std::vector::operator= 的调用。 | 已注释 | — |
| [0x18794](0x18794.c) | `HierarchicalStateMachine::Handler::~Handler` | 通过过程链接表转发对 HierarchicalStateMachine::Handler::\~Handler 的调用。 | 已注释 | — |
| [0x187a0](0x187a0.c) | `HierarchicalStateMachine::Message::Message` | 通过过程链接表转发对 HierarchicalStateMachine::Message::Message 的调用。 | 已注释 | — |
| [0x187ac](0x187ac.c) | `<EXTERNAL>::__dynamic_cast` | 通过过程链接表转发对 \_\_dynamic\_cast 的调用。 | 已注释 | — |
| [0x187b8](0x187b8.c) | `std::_Deque_base<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>::~_Deque_base` | 通过过程链接表转发对 std::\_Deque\_base::\~\_Deque\_base 的调用。 | 已注释 | — |
| [0x187c4](0x187c4.c) | `HierarchicalStateMachine::weak_ptr<HierarchicalStateMachine::Looper>::promote` | 通过过程链接表转发对 HierarchicalStateMachine::weak\_ptr::promote 的调用。 | 已注释 | — |
| [0x187d0](0x187d0.c) | `std::_Destroy_aux<false>::__destroy<std::__cxx11::string*>` | 通过过程链接表转发对 std::\_Destroy\_aux::\_\_destroy 的调用。 | 已注释 | — |
| [0x187dc](0x187dc.c) | `<EXTERNAL>::std::_Rb_tree_increment` | 通过过程链接表转发对 std::\_Rb\_tree\_increment 的调用。 | 已注释 | — |
| [0x187e8](0x187e8.c) | `<EXTERNAL>::memmove` | 通过过程链接表转发对 memmove 的调用。 | 已注释 | — |
| [0x187f4](0x187f4.c) | `Semaphore::down` | 通过过程链接表转发对 Semaphore::down 的调用。 | 已注释 | — |
| [0x18800](0x18800.c) | `HierarchicalStateMachine::SmHandler::transitionTo` | 通过过程链接表转发对 HierarchicalStateMachine::SmHandler::transitionTo 的调用。 | 已注释 | — |
| [0x1880c](0x1880c.c) | `Semaphore::Semaphore` | 通过过程链接表转发对 Semaphore::Semaphore 的调用。 | 已注释 | — |
| [0x18818](0x18818.c) | `<EXTERNAL>::std::_Rb_tree_decrement` | 通过过程链接表转发对 std::\_Rb\_tree\_decrement 的调用。 | 已注释 | — |
| [0x18824](0x18824.c) | `std::vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>>::~vector` | 通过过程链接表转发对 std::vector::\~vector 的调用。 | 已注释 | — |
| [0x18830](0x18830.c) | `<EXTERNAL>::std::__cxx11::string::_M_dispose` | 通过过程链接表转发对 std::\_\_cxx11::string::\_M\_dispose 的调用。 | 已注释 | — |
| [0x1883c](0x1883c.c) | `HierarchicalStateMachine::atomic::add` | 通过过程链接表转发对 HierarchicalStateMachine::atomic::add 的调用。 | 已注释 | — |
| [0x18848](0x18848.c) | `HierarchicalStateMachine::Looper::GetNowUs` | 通过过程链接表转发对 HierarchicalStateMachine::Looper::GetNowUs 的调用。 | 已注释 | — |
| [0x18854](0x18854.c) | `HierarchicalStateMachine::Handler::setObj` | 通过过程链接表转发对 HierarchicalStateMachine::Handler::setObj 的调用。 | 已注释 | — |
| [0x18860](0x18860.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::shared_ptr` | 通过过程链接表转发对 HierarchicalStateMachine::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x1886c](0x1886c.c) | `HierarchicalStateMachine::Thread::~Thread` | 通过过程链接表转发对 HierarchicalStateMachine::Thread::\~Thread 的调用。 | 已注释 | — |
| [0x18878](0x18878.c) | `<EXTERNAL>::sem_post` | 通过过程链接表转发对 sem\_post 的调用。 | 已注释 | — |
| [0x18884](0x18884.c) | `<EXTERNAL>::pthread_condattr_init` | 通过过程链接表转发对 pthread\_condattr\_init 的调用。 | 已注释 | — |
| [0x18890](0x18890.c) | `std::_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>::find` | 通过过程链接表转发对 std::\_Rb\_tree::find 的调用。 | 已注释 | — |
| [0x1889c](0x1889c.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::operator=` | 通过过程链接表转发对 HierarchicalStateMachine::shared\_ptr::operator= 的调用。 | 已注释 | — |
| [0x188a8](0x188a8.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x188b4](0x188b4.c) | `<EXTERNAL>::pthread_cond_init` | 通过过程链接表转发对 pthread\_cond\_init 的调用。 | 已注释 | — |
| [0x188c0](0x188c0.c) | `std::deque<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>::~deque` | 通过过程链接表转发对 std::deque::\~deque 的调用。 | 已注释 | — |
| [0x188cc](0x188cc.c) | `<EXTERNAL>::std::__cxx11::string::_M_create` | 通过过程链接表转发对 std::\_\_cxx11::string::\_M\_create 的调用。 | 已注释 | — |
| [0x188d8](0x188d8.c) | `<EXTERNAL>::operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x188e4](0x188e4.c) | `<EXTERNAL>::__cxa_rethrow` | 通过过程链接表转发对 \_\_cxa\_rethrow 的调用。 | 已注释 | — |
| [0x188f0](0x188f0.c) | `std::__uninitialized_copy<false>::__uninit_copy<HierarchicalStateMachine::Message_const*,HierarchicalStateMachine::Message*>` | 通过过程链接表转发对 std::\_\_uninitialized\_copy::\_\_uninit\_copy 的调用。 | 已注释 | — |
| [0x188fc](0x188fc.c) | `std::vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>::~vector` | 通过过程链接表转发对 std::vector::\~vector 的调用。 | 已注释 | — |
| [0x18908](0x18908.c) | `<EXTERNAL>::pthread_condattr_setclock` | 通过过程链接表转发对 pthread\_condattr\_setclock 的调用。 | 已注释 | — |
| [0x18914](0x18914.c) | `<EXTERNAL>::operator.new` | 通过过程链接表转发对 operator.new 的调用。 | 已注释 | — |
| [0x18920](0x18920.c) | `<EXTERNAL>::operator.delete[]` | 通过过程链接表转发对 operator.delete\[\] 的调用。 | 已注释 | — |
| [0x1892c](0x1892c.c) | `<EXTERNAL>::std::__cxx11::string::_M_assign` | 通过过程链接表转发对 std::\_\_cxx11::string::\_M\_assign 的调用。 | 已注释 | — |
| [0x18938](0x18938.c) | `HierarchicalStateMachine::Mutex::unlock` | 通过过程链接表转发对 HierarchicalStateMachine::Mutex::unlock 的调用。 | 已注释 | — |
| [0x18944](0x18944.c) | `HierarchicalStateMachine::weak_ptr<HierarchicalStateMachine::base>::promote` | 通过过程链接表转发对 HierarchicalStateMachine::weak\_ptr::promote 的调用。 | 已注释 | — |
| [0x18950](0x18950.c) | `HierarchicalStateMachine::SmHandler::invokeExitMethods` | 通过过程链接表转发对 HierarchicalStateMachine::SmHandler::invokeExitMethods 的调用。 | 已注释 | — |
| [0x1895c](0x1895c.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x18968](0x18968.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::putRef` | 通过过程链接表转发对 HierarchicalStateMachine::shared\_ptr::putRef 的调用。 | 已注释 | — |
| [0x18974](0x18974.c) | `HierarchicalStateMachine::Thread::~Thread` | 通过过程链接表转发对 HierarchicalStateMachine::Thread::\~Thread 的调用。 | 已注释 | — |
| [0x18980](0x18980.c) | `HierarchicalStateMachine::Mutex::~Mutex` | 通过过程链接表转发对 HierarchicalStateMachine::Mutex::\~Mutex 的调用。 | 已注释 | — |
| [0x1898c](0x1898c.c) | `HierarchicalStateMachine::StateMachine::~StateMachine` | 通过过程链接表转发对 HierarchicalStateMachine::StateMachine::\~StateMachine 的调用。 | 已注释 | — |
| [0x18998](0x18998.c) | `HierarchicalStateMachine::LogRec::LogRec` | 通过过程链接表转发对 HierarchicalStateMachine::LogRec::LogRec 的调用。 | 已注释 | — |
| [0x189a4](0x189a4.c) | `<EXTERNAL>::sem_wait` | 通过过程链接表转发对 sem\_wait 的调用。 | 已注释 | — |
| [0x189b0](0x189b0.c) | `<EXTERNAL>::pthread_join` | 通过过程链接表转发对 pthread\_join 的调用。 | 已注释 | — |
| [0x189bc](0x189bc.c) | `HierarchicalStateMachine::SmHandler::LogRecords::add` | 通过过程链接表转发对 HierarchicalStateMachine::SmHandler::LogRecords::add 的调用。 | 已注释 | — |
| [0x189c8](0x189c8.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x189ec](0x189ec.c) | `FUN_000189ec` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x18a18](0x18a18.c) | `FUN_00018a18` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x18a4c](0x18a4c.c) | `_FINI_0` | ELF 退出清理，0x2f338 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1895c 调用 \_\_cxa\_finalize，再调用 0x189ec 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x18a8c](0x18a8c.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x18a90](0x18a90.c) | `HierarchicalStateMachine::base::~base` | 析构 base 对象。 | 已注释 | — |
| [0x18a92](0x18a92.c) | `HierarchicalStateMachine::State::enter` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x18a94](0x18a94.c) | `HierarchicalStateMachine::State::exit` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x18a96](0x18a96.c) | `HierarchicalStateMachine::SmHandler::HaltingState::processMessage` | 实现 processMessage：解析输入并执行相应处理流程；调用 HierarchicalStateMachine::SmHandler::HaltingState::processMessage，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18aa4](0x18aa4.c) | `HierarchicalStateMachine::SmHandler::QuittingState::processMessage` | 直接返回常量 0。 | 已注释 | — |
| [0x18aa8](0x18aa8.c) | `HierarchicalStateMachine::StateMachine::recordLogRec` | 直接返回常量 1。 | 已注释 | — |
| [0x18aac](0x18aac.c) | `HierarchicalStateMachine::SmHandler::QuittingState::~QuittingState` | 析构 QuittingState 对象。 | 已注释 | — |
| [0x18aae](0x18aae.c) | `HierarchicalStateMachine::SmHandler::HaltingState::~HaltingState` | 析构 HaltingState 对象。 | 已注释 | — |
| [0x18ab0](0x18ab0.c) | `HierarchicalStateMachine::SmHandler::QuittingState::~QuittingState` | 析构 QuittingState 对象。 | 已注释 | — |
| [0x18abe](0x18abe.c) | `HierarchicalStateMachine::SmHandler::HaltingState::~HaltingState` | 析构 HaltingState 对象。 | 已注释 | — |
| [0x18acc](0x18acc.c) | `HierarchicalStateMachine::base::~base` | 析构 base 对象。 | 已注释 | — |
| [0x18ada](0x18ada.c) | `FUN_00018ada` | 内部函数：作为内部辅助例程执行数据处理；调用 HierarchicalStateMachine::atomic::add，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x18ae4](0x18ae4.c) | `FUN_00018ae4` | 内部函数：作为内部辅助例程执行数据处理；调用 HierarchicalStateMachine::atomic::add、operator\_delete，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18b16](0x18b16.c) | `FUN_00018b16` | 内部函数：作为内部辅助例程执行数据处理；调用 HierarchicalStateMachine::atomic::add，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18b22](0x18b22.c) | `FUN_00018b22` | 内部函数：作为内部辅助例程执行数据处理；调用 operator\_delete，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x18b2a](0x18b2a.c) | `FUN_00018b2a` | 内部函数：作为内部辅助例程执行数据处理；调用 operator\_delete，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x18b32](0x18b32.c) | `FUN_00018b32` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、std::\_\_cxx11::string::\_M\_create、std::\_\_cxx11::string::\_S\_copy\_chars，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18b78](0x18b78.c) | `HierarchicalStateMachine::SmHandler::QuittingState::getName[abi:cxx11]` | 实现 getName\[abi:cxx11\]：查询、读取或获取所需数据；调用 HierarchicalStateMachine::SmHandler::QuittingState::getName\_abi\_cxx11\_、FUN\_00018b32，使用字符串 "QuittingState"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18b8c](0x18b8c.c) | `HierarchicalStateMachine::SmHandler::HaltingState::getName[abi:cxx11]` | 实现 getName\[abi:cxx11\]：查询、读取或获取所需数据；调用 HierarchicalStateMachine::SmHandler::HaltingState::getName\_abi\_cxx11\_、FUN\_00018b32，使用字符串 "HaltingState"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18ba0](0x18ba0.c) | `HierarchicalStateMachine::reference_count::dec` | 实现 dec：处理相关业务逻辑；调用 HierarchicalStateMachine::reference\_count::dec、atomic::add，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18bb8](0x18bb8.c) | `HierarchicalStateMachine::Handler::~Handler` | 析构 Handler 对象。 | 已注释 | — |
| [0x18be0](0x18be0.c) | `HierarchicalStateMachine::Handler::~Handler` | 析构 Handler 对象。 | 已注释 | — |
| [0x18bf4](0x18bf4.c) | `HierarchicalStateMachine::AutoTrace::AutoTrace` | 构造 AutoTrace 对象。 | 已注释 | — |
| [0x18c42](0x18c42.c) | `HierarchicalStateMachine::AutoTrace::~AutoTrace` | 析构 AutoTrace 对象。 | 已注释 | — |
| [0x18c58](0x18c58.c) | `HierarchicalStateMachine::StateMachine::onQuitting` | StateMachine：处理 Quitting 事件。 | 已注释 | — |
| [0x18c80](0x18c80.c) | `HierarchicalStateMachine::StateMachine::onHalting` | StateMachine：处理 Halting 事件。 | 已注释 | — |
| [0x18ca8](0x18ca8.c) | `HierarchicalStateMachine::StateMachine::unhandledMessage` | 实现 unhandledMessage：输出日志或调试信息；调用 HierarchicalStateMachine::StateMachine::unhandledMessage、AutoTrace::AutoTrace、AutoTrace::\~AutoTrace，使用字符串 "StateMachine"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18cd0](0x18cd0.c) | `HierarchicalStateMachine::StateMachine::haltedProcessMessage` | 实现 haltedProcessMessage：解析输入并执行相应处理流程；调用 HierarchicalStateMachine::StateMachine::haltedProcessMessage、AutoTrace::AutoTrace、AutoTrace::\~AutoTrace，使用字符串 "StateMachine"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18cf8](0x18cf8.c) | `HierarchicalStateMachine::LogRec::LogRec` | 构造 LogRec 对象。 | 已注释 | — |
| [0x18d18](0x18d18.c) | `HierarchicalStateMachine::SmHandler::invokeEnterMethods` | 实现 invokeEnterMethods：解析输入并执行相应处理流程；调用 HierarchicalStateMachine::SmHandler::invokeEnterMethods、AutoTrace::AutoTrace、AutoTrace::\~AutoTrace，使用字符串 "SmHandler"，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18d80](0x18d80.c) | `HierarchicalStateMachine::StateMachine::obtainMessage` | 实现 obtainMessage：中止执行流程或报告断言失败；调用 HierarchicalStateMachine::StateMachine::obtainMessage、\_\_dynamic\_cast、Handler::obtainMessage、\_\_assert\_fail，使用字符串 "smHandler!=NULL"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18de4](0x18de4.c) | `HierarchicalStateMachine::StateMachine::sendMessage` | StateMachine：发送 Message。 | 已注释 | — |
| [0x18e50](0x18e50.c) | `HierarchicalStateMachine::StateMachine::sendMessageAtFrontOfQueue` | StateMachine：发送 MessageAtFrontOfQueue。 | 已注释 | — |
| [0x18ebc](0x18ebc.c) | `HierarchicalStateMachine::StateMachine::sendMessageDelayed` | StateMachine：发送 MessageDelayed。 | 已注释 | — |
| [0x18f3c](0x18f3c.c) | `HierarchicalStateMachine::StateMachine::setLogOnlyTransitions` | StateMachine：设置 LogOnlyTransitions。 | 已注释 | — |
| [0x18f98](0x18f98.c) | `HierarchicalStateMachine::StateMachine::getLogRecSize` | StateMachine：读取 LogRecSize。 | 已注释 | — |
| [0x19004](0x19004.c) | `HierarchicalStateMachine::StateMachine::getLogRecCount` | StateMachine：读取 LogRecCount。 | 已注释 | — |
| [0x19064](0x19064.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::shared_ptr` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x19078](0x19078.c) | `HierarchicalStateMachine::SmHandler::getCurrentState` | 实现 getCurrentState：查询、读取或获取所需数据；调用 HierarchicalStateMachine::SmHandler::getCurrentState、AutoTrace::AutoTrace、shared\_ptr、AutoTrace::\~AutoTrace，使用字符串 "SmHandler"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x190c8](0x190c8.c) | `HierarchicalStateMachine::StateMachine::getCurrentState` | 实现 getCurrentState：查询、读取或获取所需数据；调用 HierarchicalStateMachine::StateMachine::getCurrentState、AutoTrace::AutoTrace、\_\_dynamic\_cast、SmHandler::getCurrentState、AutoTrace::\~AutoTrace，使用字符串 "StateMachine"，并访问全局量 LAB\_00019112，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1913c](0x1913c.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::shared_ptr` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x19150](0x19150.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::shared_ptr` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x19170](0x19170.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::base>::putRef` | 实现 putRef：设置、写入或发送数据；调用 reference\_count::dec、operator\_delete，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x191a6](0x191a6.c) | `HierarchicalStateMachine::weak_ptr<HierarchicalStateMachine::base>::promote` | 实现 promote：处理相关业务逻辑；调用 atomic::add，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x191d8](0x191d8.c) | `HierarchicalStateMachine::StateMachine::~StateMachine` | 析构 StateMachine 对象。 | 已注释 | — |
| [0x19250](0x19250.c) | `HierarchicalStateMachine::StateMachine::~StateMachine` | 析构 StateMachine 对象。 | 已注释 | — |
| [0x19264](0x19264.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::putRef` | 实现 putRef：设置、写入或发送数据；调用 reference\_count::dec、operator\_delete，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1929a](0x1929a.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::operator=` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x192b4](0x192b4.c) | `HierarchicalStateMachine::LogRec::update` | 实现 update：设置、写入或发送数据；调用 HierarchicalStateMachine::LogRec::update、std::\_\_cxx11::string::\_M\_assign，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x192f8](0x192f8.c) | `HierarchicalStateMachine::SmHandler::transitionTo` | 实现 transitionTo：处理相关业务逻辑；调用 HierarchicalStateMachine::SmHandler::transitionTo、AutoTrace::AutoTrace、AutoTrace::\~AutoTrace，使用字符串 "SmHandler"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19338](0x19338.c) | `HierarchicalStateMachine::StateMachine::transitionTo` | 实现 transitionTo：处理相关业务逻辑；调用 HierarchicalStateMachine::StateMachine::transitionTo、AutoTrace::AutoTrace、\_\_dynamic\_cast、SmHandler::transitionTo、AutoTrace::\~AutoTrace，使用字符串 "StateMachine"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x193a4](0x193a4.c) | `HierarchicalStateMachine::StateMachine::setInitialState` | StateMachine：设置 InitialState。 | 已注释 | — |
| [0x1943c](0x1943c.c) | `HierarchicalStateMachine::StateMachine::transitionToHaltingState` | 实现 transitionToHaltingState：处理相关业务逻辑；调用 HierarchicalStateMachine::StateMachine::transitionToHaltingState、AutoTrace::AutoTrace、\_\_dynamic\_cast、AutoTrace::\~AutoTrace，使用字符串 "StateMachine"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x194d0](0x194d0.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::operator=` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x194f4](0x194f4.c) | `std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>&,true>` | 构造 pair 对象。 | 已注释 | — |
| [0x19518](0x19518.c) | `HierarchicalStateMachine::LogRec::LogRec` | 构造 LogRec 对象。 | 已注释 | — |
| [0x19572](0x19572.c) | `HierarchicalStateMachine::LogRec::~LogRec` | 析构 LogRec 对象。 | 已注释 | — |
| [0x19598](0x19598.c) | `HierarchicalStateMachine::SmHandler::invokeExitMethods` | 实现 invokeExitMethods：中止执行流程或报告断言失败；调用 HierarchicalStateMachine::SmHandler::invokeExitMethods、AutoTrace::AutoTrace、\_\_assert\_fail、shared\_ptr、putRef，使用字符串 "SmHandler"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1965c](0x1965c.c) | `HierarchicalStateMachine::LogRec::LogRec` | 构造 LogRec 对象。 | 已注释 | — |
| [0x196c8](0x196c8.c) | `HierarchicalStateMachine::LogRec::LogRec` | 构造 LogRec 对象。 | 已注释 | — |
| [0x19734](0x19734.c) | `HierarchicalStateMachine::StateMachine::getLogRec` | StateMachine：读取 LogRec。 | 已注释 | — |
| [0x19824](0x19824.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler>::putRef` | 实现 putRef：设置、写入或发送数据；调用 reference\_count::dec、operator\_delete，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1985a](0x1985a.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::putRef` | 实现 putRef：设置、写入或发送数据；调用 reference\_count::dec、operator\_delete，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x198a0](0x198a0.c) | `std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>::~pair` | 析构 pair 对象。 | 已注释 | — |
| [0x198b4](0x198b4.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::operator=` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x198d0](0x198d0.c) | `HierarchicalStateMachine::SmHandler::moveTempStateStackToStateStack` | 实现 moveTempStateStackToStateStack：复制、移动或整理数据；调用 HierarchicalStateMachine::SmHandler::moveTempStateStackToStateStack、AutoTrace::AutoTrace、AutoTrace::\~AutoTrace，使用字符串 "SmHandler"，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19940](0x19940.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::Looper>::putRef` | 实现 putRef：设置、写入或发送数据；调用 reference\_count::dec、operator\_delete，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19976](0x19976.c) | `std::_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>::find` | \_Rb\_tree：查找指定内容。 | 已注释 | — |
| [0x199a0](0x199a0.c) | `HierarchicalStateMachine::SmHandler::processMsg` | 实现 processMsg：解析输入并执行相应处理流程；调用 HierarchicalStateMachine::SmHandler::processMsg、AutoTrace::AutoTrace、shared\_ptr、promote、putRef，使用字符串 "SmHandler"，并访问全局量 LAB\_00019a84，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19ab8](0x19ab8.c) | `HierarchicalStateMachine::SmHandler::setupTempStateStackWithStatesToEnter` | 实现 setupTempStateStackWithStatesToEnter：中止执行流程或报告断言失败；调用 HierarchicalStateMachine::SmHandler::setupTempStateStackWithStatesToEnter、AutoTrace::AutoTrace、find、\_\_assert\_fail、end，使用字符串 "SmHandler"，并访问全局量 LAB\_00019b6a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19bac](0x19bac.c) | `HierarchicalStateMachine::SmHandler::setupInitialStateStack` | 实现 setupInitialStateStack：中止执行流程或报告断言失败；调用 HierarchicalStateMachine::SmHandler::setupInitialStateStack、AutoTrace::AutoTrace、find、\_\_assert\_fail、end，使用字符串 "SmHandler"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x19c60](0x19c60.c) | `std::_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>::_M_insert_unique<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>` | 实现 \_M\_insert\_unique&lt;std::pair&lt;HierarchicalStateMachine::shared\_ptr&lt;HierarchicalStateMachine::State&gt;c…：设置、写入或发送数据；调用 HierarchicalStateMachine::shared\_ptr&lt;HierarchicalStateMachine::SmHandler::StateInfo&gt; &gt; &gt;、HierarchicalStateMachine::shared\_ptr&lt;HierarchicalSta… | 已确认（静态）、重点复核 | — |
| [0x19d2c](0x19d2c.c) | `HierarchicalStateMachine::SmHandler::addState` | SmHandler：添加 状态。 | 已注释 | — |
| [0x19ecc](0x19ecc.c) | `HierarchicalStateMachine::StateMachine::addState` | StateMachine：添加 状态。 | 已注释 | — |
| [0x19f4c](0x19f4c.c) | `HierarchicalStateMachine::StateMachine::addState` | StateMachine：添加 状态。 | 已注释 | — |
| [0x19fc4](0x19fc4.c) | `std::_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>::_M_erase` | 实现 \_M\_erase：清理、释放相关资源或注销对象；调用 pair、operator\_delete，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19fea](0x19fea.c) | `std::_Destroy_aux<false>::__destroy<HierarchicalStateMachine::LogRec*>` | 实现 \_\_destroy&lt;HierarchicalStateMachine::LogRec\*&gt;：清理、释放相关资源或注销对象；调用 std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;HierarchicalStateMachine::LogRec\*&gt;、HierarchicalStateMachine::LogRec::\~LogRec，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a000](0x1a000.c) | `std::vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>>::~vector` | 析构 vector 对象。 | 已注释 | — |
| [0x1a018](0x1a018.c) | `HierarchicalStateMachine::StateMachine::setLogRecSize` | StateMachine：设置 LogRecSize。 | 已注释 | — |
| [0x1a088](0x1a088.c) | `std::vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>>::vector` | 构造 vector 对象。 | 已注释 | — |
| [0x1a108](0x1a108.c) | `HierarchicalStateMachine::StateMachine::copyLogRecs` | StateMachine：复制 LogRecs。 | 已注释 | — |
| [0x1a194](0x1a194.c) | `std::_Destroy_aux<false>::__destroy<std::__cxx11::string*>` | 实现 \_\_destroy&lt;std::\_\_cxx11::string\*&gt;：清理、释放相关资源或注销对象；调用 std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::\_\_cxx11::string\*&gt;、std::\_\_cxx11::string::\_M\_dispose，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a1aa](0x1a1aa.c) | `std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector` | 析构 vector 对象。 | 已注释 | — |
| [0x1a1c0](0x1a1c0.c) | `HierarchicalStateMachine::Message::~Message` | 析构 Message 对象。 | 已注释 | — |
| [0x1a1e4](0x1a1e4.c) | `HierarchicalStateMachine::StateMachine::sendMessage` | StateMachine：发送 Message。 | 已注释 | — |
| [0x1a26c](0x1a26c.c) | `HierarchicalStateMachine::StateMachine::sendMessage` | StateMachine：发送 Message。 | 已注释 | — |
| [0x1a30c](0x1a30c.c) | `HierarchicalStateMachine::StateMachine::sendMessageAtFrontOfQueue` | StateMachine：发送 MessageAtFrontOfQueue。 | 已注释 | — |
| [0x1a394](0x1a394.c) | `HierarchicalStateMachine::StateMachine::sendMessageAtFrontOfQueue` | StateMachine：发送 MessageAtFrontOfQueue。 | 已注释 | — |
| [0x1a434](0x1a434.c) | `HierarchicalStateMachine::StateMachine::sendMessageDelayed` | StateMachine：发送 MessageDelayed。 | 已注释 | — |
| [0x1a4c8](0x1a4c8.c) | `HierarchicalStateMachine::SmHandler::quit` | 实现 quit：处理相关业务逻辑；调用 HierarchicalStateMachine::SmHandler::quit、AutoTrace::AutoTrace、FUN\_00018b16、Handler::obtainMessage、Handler::sendMessage，使用字符串 "SmHandler"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a540](0x1a540.c) | `HierarchicalStateMachine::StateMachine::quit` | 实现 quit：处理相关业务逻辑；调用 HierarchicalStateMachine::StateMachine::quit、AutoTrace::AutoTrace、\_\_dynamic\_cast、SmHandler::quit、AutoTrace::\~AutoTrace，使用字符串 "StateMachine"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a5a8](0x1a5a8.c) | `HierarchicalStateMachine::SmHandler::quitNow` | 实现 quitNow：处理相关业务逻辑；调用 HierarchicalStateMachine::SmHandler::quitNow、AutoTrace::AutoTrace、FUN\_00018b16、Handler::obtainMessage、Handler::sendMessageAtFrontOfQueue，使用字符串 "SmHandler"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a620](0x1a620.c) | `HierarchicalStateMachine::StateMachine::quitNow` | 实现 quitNow：处理相关业务逻辑；调用 HierarchicalStateMachine::StateMachine::quitNow、AutoTrace::AutoTrace、\_\_dynamic\_cast、SmHandler::quitNow、AutoTrace::\~AutoTrace，使用字符串 "StateMachine"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a688](0x1a688.c) | `std::__uninitialized_copy<false>::__uninit_copy<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,std::__cxx11::string*>` | 实现 \_\_uninit\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\_const\*,std::vector&lt;std::\_\_cxx11::…：清理、释放相关资源或注销对象；调用 std::allocator&lt;std::\_\_cxx11::string &gt; &gt; &gt;, std::\_\_cxx11::string\*&gt;、std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;,std::\_\_cxx11::string\*&gt;、std::\_\_cx… | 已确认（静态）、重点复核 | — |
| [0x1a6c0](0x1a6c0.c) | `std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator=` | vector：执行赋值操作。 | 已注释 | — |
| [0x1a7e0](0x1a7e0.c) | `HierarchicalStateMachine::Message::Message` | 构造 Message 对象。 | 已注释 | — |
| [0x1a890](0x1a890.c) | `std::_Destroy_aux<false>::__destroy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>` | 实现 \_\_destroy&lt;HierarchicalStateMachine::shared\_ptr&lt;HierarchicalStateMachine::SmHandler::StateInfo&gt;\*&gt;：清理、释放相关资源或注销对象；调用 HierarchicalStateMachine::shared\_ptr&lt;HierarchicalStateMachine::SmHandler::StateInfo&gt;\*&gt;、putRef，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a8a6](0x1a8a6.c) | `std::vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>::clear` | vector：清除内容。 | 已注释 | — |
| [0x1a8bc](0x1a8bc.c) | `std::vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>::~vector` | 析构 vector 对象。 | 已注释 | — |
| [0x1a8d4](0x1a8d4.c) | `std::_Destroy_aux<false>::__destroy<HierarchicalStateMachine::Message*>` | 实现 \_\_destroy&lt;HierarchicalStateMachine::Message\*&gt;：清理、释放相关资源或注销对象；调用 std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;HierarchicalStateMachine::Message\*&gt;、HierarchicalStateMachine::Message::\~Message，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a8ea](0x1a8ea.c) | `std::vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>::clear` | vector：清除内容。 | 已注释 | — |
| [0x1a900](0x1a900.c) | `HierarchicalStateMachine::SmHandler::cleanupAfterQuitting` | 实现 cleanupAfterQuitting：清理、释放相关资源或注销对象；调用 HierarchicalStateMachine::SmHandler::cleanupAfterQuitting、AutoTrace::AutoTrace、atomic::add、Looper::requestStop、clear，使用字符串 "SmHandler"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a9cc](0x1a9cc.c) | `std::vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>::~vector` | 析构 vector 对象。 | 已注释 | — |
| [0x1a9e4](0x1a9e4.c) | `HierarchicalStateMachine::SmHandler::~SmHandler` | 析构 SmHandler 对象。 | 已注释 | — |
| [0x1aa90](0x1aa90.c) | `HierarchicalStateMachine::SmHandler::~SmHandler` | 析构 SmHandler 对象。 | 已注释 | — |
| [0x1aaa4](0x1aaa4.c) | `HierarchicalStateMachine::SmHandler::SmHandler` | 构造 SmHandler 对象。 | 已注释 | — |
| [0x1ac7c](0x1ac7c.c) | `HierarchicalStateMachine::SmHandler::createSmHandler` | SmHandler：创建 SmHandler。 | 已注释 | — |
| [0x1ad00](0x1ad00.c) | `HierarchicalStateMachine::StateMachine::StateMachine` | 构造 StateMachine 对象。 | 已注释 | — |
| [0x1adf8](0x1adf8.c) | `std::__uninitialized_copy<false>::__uninit_copy<HierarchicalStateMachine::LogRec_const*,HierarchicalStateMachine::LogRec*>` | 实现 \_\_uninit\_copy&lt;HierarchicalStateMachine::LogRec\_const\*,HierarchicalStateMachine::LogRec\*&gt;：清理、释放相关资源或注销对象；调用 HierarchicalStateMachine::LogRec::LogRec，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ae30](0x1ae30.c) | `std::vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>>::_M_realloc_insert<HierarchicalStateMachine::LogRec_const&>` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x1af08](0x1af08.c) | `HierarchicalStateMachine::SmHandler::LogRecords::add` | 实现 add：设置、写入或发送数据；调用 HierarchicalStateMachine::SmHandler::LogRecords::add、LogRec::LogRec、\_M\_realloc\_insert&lt;HierarchicalStateMachine::LogRec\_const&amp;&gt;、std::\_\_cxx11::string::\_M\_assign、LogRec::\~LogRec，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1afe0](0x1afe0.c) | `HierarchicalStateMachine::StateMachine::addLogRec` | StateMachine：添加 LogRec。 | 已注释 | — |
| [0x1b0cc](0x1b0cc.c) | `HierarchicalStateMachine::SmHandler::performTransitions` | 实现 performTransitions：解析输入并执行相应处理流程；调用 HierarchicalStateMachine::SmHandler::performTransitions、AutoTrace::AutoTrace、shared\_ptr、promote、putRef，使用字符串 "SmHandler"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1b2bc](0x1b2bc.c) | `HierarchicalStateMachine::SmHandler::onMessageReceived` | SmHandler：处理 MessageReceived 事件。 | 已注释 | — |
| [0x1b3f8](0x1b3f8.c) | `std::__uninitialized_copy<false>::__uninit_copy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>const*,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>` | 实现 \_\_uninit\_copy&lt;HierarchicalStateMachine::shared\_ptr&lt;HierarchicalStateMachine::SmHandler::StateInfo…：清理、释放相关资源或注销对象；调用 HierarchicalStateMachine::shared\_ptr&lt;HierarchicalStateMachine::SmHandler::StateInfo&gt;\*&gt;、shared\_ptr，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b430](0x1b430.c) | `std::vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>::_M_realloc_insert<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>const&>` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x1b504](0x1b504.c) | `std::vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>::push_back` | vector：在末尾添加元素。 | 已注释 | — |
| [0x1b52c](0x1b52c.c) | `HierarchicalStateMachine::SmHandler::completeConstruction` | 实现 completeConstruction：中止执行流程或报告断言失败；调用 HierarchicalStateMachine::SmHandler::completeConstruction、AutoTrace::AutoTrace、std::\_Rb\_tree\_increment、operator\_new、shared\_ptr，使用字符串 "SmHandler"，并访问全局量 LAB\_0001b5a2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1b6ac](0x1b6ac.c) | `HierarchicalStateMachine::StateMachine::start` | 实现 start：初始化、分配或创建对象并建立所需关联；调用 HierarchicalStateMachine::StateMachine::start、AutoTrace::AutoTrace、\_\_dynamic\_cast、SmHandler::completeConstruction、AutoTrace::\~AutoTrace，使用字符串 "StateMachine"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1b714](0x1b714.c) | `std::__uninitialized_copy<false>::__uninit_copy<HierarchicalStateMachine::Message_const*,HierarchicalStateMachine::Message*>` | 实现 \_\_uninit\_copy&lt;HierarchicalStateMachine::Message\_const\*,HierarchicalStateMachine::Message\*&gt;：清理、释放相关资源或注销对象；调用 HierarchicalStateMachine::Message::Message，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b74c](0x1b74c.c) | `std::vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>::_M_realloc_insert<HierarchicalStateMachine::Message_const&>` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x1b82c](0x1b82c.c) | `HierarchicalStateMachine::StateMachine::deferMessage` | 实现 deferMessage：输出日志或调试信息；调用 HierarchicalStateMachine::StateMachine::deferMessage、AutoTrace::AutoTrace、\_\_dynamic\_cast、\_M\_realloc\_insert&lt;HierarchicalStateMachine::Message\_const&amp;&gt;、Message::Message，使用字符串 "StateMachine"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b8e0](0x1b8e0.c) | `HierarchicalStateMachine::atomic::add` | 实现 add：设置、写入或发送数据；调用 HierarchicalStateMachine::atomic::add、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1b8f6](0x1b8f6.c) | `HierarchicalStateMachine::atomic::add` | 实现 add：设置、写入或发送数据；调用 HierarchicalStateMachine::atomic::add、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1b920](0x1b920.c) | `FUN_0001b920` | 内部函数：作为内部辅助例程执行数据处理；调用 HierarchicalStateMachine::atomic::add、operator\_delete，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b952](0x1b952.c) | `FUN_0001b952` | 内部函数：作为内部辅助例程执行数据处理；调用 HierarchicalStateMachine::atomic::add，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b960](0x1b960.c) | `HierarchicalStateMachine::Handler::Handler` | 构造 Handler 对象。 | 已注释 | — |
| [0x1b9b0](0x1b9b0.c) | `HierarchicalStateMachine::Handler::obtainMessage` | 实现 obtainMessage：输出日志或调试信息；调用 HierarchicalStateMachine::Handler::obtainMessage、Message::Message、FUN\_0001b952、Message::setTarget、FUN\_0001b920，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1b9f2](0x1b9f2.c) | `HierarchicalStateMachine::Handler::obtainMessage` | 实现 obtainMessage：输出日志或调试信息；调用 HierarchicalStateMachine::Handler::obtainMessage、Message::Message、FUN\_0001b952、Message::setTarget、FUN\_0001b920，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ba34](0x1ba34.c) | `HierarchicalStateMachine::Handler::setObj` | Handler：设置 Obj。 | 已注释 | — |
| [0x1ba50](0x1ba50.c) | `HierarchicalStateMachine::Handler::checkParams` | Handler：检查 Params。 | 已注释 | — |
| [0x1ba78](0x1ba78.c) | `HierarchicalStateMachine::weak_ptr<HierarchicalStateMachine::Looper>::promote` | 实现 promote：处理相关业务逻辑；调用 atomic::add，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1baa8](0x1baa8.c) | `HierarchicalStateMachine::Handler::sendMessage` | Handler：发送 Message。 | 已注释 | — |
| [0x1bb18](0x1bb18.c) | `HierarchicalStateMachine::Handler::sendMessageDelayed` | Handler：发送 MessageDelayed。 | 已注释 | — |
| [0x1bb90](0x1bb90.c) | `HierarchicalStateMachine::Handler::sendMessageAtFrontOfQueue` | Handler：发送 MessageAtFrontOfQueue。 | 已注释 | — |
| [0x1bc00](0x1bc00.c) | `HierarchicalStateMachine::Looper::LooperThread::~LooperThread` | 析构 LooperThread 对象。 | 已注释 | — |
| [0x1bc20](0x1bc20.c) | `HierarchicalStateMachine::Looper::LooperThread::~LooperThread` | 析构 LooperThread 对象。 | 已注释 | — |
| [0x1bc34](0x1bc34.c) | `FUN_0001bc34` | 内部函数：作为内部辅助例程执行数据处理；调用 HierarchicalStateMachine::atomic::add、operator\_delete，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1bc70](0x1bc70.c) | `FUN_0001bc70` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 HierarchicalStateMachine::AutoTrace::AutoTrace、HierarchicalStateMachine::AutoTrace::\~AutoTrace，使用字符串 "LooperThread"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1bca0](0x1bca0.c) | `HierarchicalStateMachine::Looper::GetNowUs` | 实现 GetNowUs：查询、读取或获取所需数据；调用 HierarchicalStateMachine::Looper::GetNowUs、gettimeofday，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1bcc4](0x1bcc4.c) | `HierarchicalStateMachine::Looper::setName` | Looper：设置 名称。 | 已注释 | — |
| [0x1bd04](0x1bd04.c) | `HierarchicalStateMachine::Looper::start` | 实现 start：初始化、分配或创建对象并建立所需关联；调用 HierarchicalStateMachine::Looper::start、AutoTrace::AutoTrace、Autolock::Autolock、Thread::start、Autolock::\~Autolock，使用字符串 "Looper"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1bd5c](0x1bd5c.c) | `HierarchicalStateMachine::Looper::stop` | 实现 stop：清理、释放相关资源或注销对象；调用 HierarchicalStateMachine::Looper::stop、AutoTrace::AutoTrace、FUN\_0001bc70、pthread\_cond\_signal、Thread::join，使用字符串 "Looper"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1bddc](0x1bddc.c) | `HierarchicalStateMachine::Looper::requestStop` | 实现 requestStop：清理、释放相关资源或注销对象；调用 HierarchicalStateMachine::Looper::requestStop、AutoTrace::AutoTrace、FUN\_0001bc70、AutoTrace::\~AutoTrace，使用字符串 "Looper"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1be1c](0x1be1c.c) | `HierarchicalStateMachine::weak_ptr<HierarchicalStateMachine::base>::operator=` | weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1be3e](0x1be3e.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::Looper::LooperThread>::putRef` | 实现 putRef：设置、写入或发送数据；调用 atomic::add、operator\_delete，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1be7e](0x1be7e.c) | `std::__cxx11::_List_base<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>::_M_clear` | 实现 \_M\_clear：清理、释放相关资源或注销对象；调用 HierarchicalStateMachine::Message::\~Message、operator\_delete，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1bea0](0x1bea0.c) | `HierarchicalStateMachine::Looper::Looper` | 构造 Looper 对象。 | 已注释 | — |
| [0x1bfc8](0x1bfc8.c) | `HierarchicalStateMachine::Looper::~Looper` | 析构 Looper 对象。 | 已注释 | — |
| [0x1c044](0x1c044.c) | `HierarchicalStateMachine::Looper::~Looper` | 析构 Looper 对象。 | 已注释 | — |
| [0x1c058](0x1c058.c) | `HierarchicalStateMachine::Message::operator=` | Message：执行赋值操作。 | 已注释 | — |
| [0x1c0b8](0x1c0b8.c) | `HierarchicalStateMachine::Looper::loop` | 实现 loop：处理相关业务逻辑；调用 HierarchicalStateMachine::Looper::loop、AutoTrace::AutoTrace、Message::Message、Autolock::Autolock、\_\_android\_log\_print，使用字符串 "Looper"，并访问全局量 DAT\_0001d71c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1c2ec](0x1c2ec.c) | `HierarchicalStateMachine::Looper::LooperThread::run` | 实现 run：解析输入并执行相应处理流程；调用 HierarchicalStateMachine::Looper::LooperThread::run、AutoTrace::AutoTrace、loop、AutoTrace::\~AutoTrace，使用字符串 "LooperThread"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1c334](0x1c334.c) | `std::__cxx11::list<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>::insert` | list：插入元素。 | 已注释 | — |
| [0x1c42c](0x1c42c.c) | `HierarchicalStateMachine::Looper::post` | 实现 post：设置、写入或发送数据；调用 HierarchicalStateMachine::Looper::post、AutoTrace::AutoTrace、Autolock::Autolock、Message::Message、GetNowUs，使用字符串 "Looper"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1c4fc](0x1c4fc.c) | `HierarchicalStateMachine::Looper::postAtFrontOfQueue` | 实现 postAtFrontOfQueue：设置、写入或发送数据；调用 HierarchicalStateMachine::Looper::postAtFrontOfQueue、AutoTrace::AutoTrace、Autolock::Autolock、Message::Message、GetNowUs，使用字符串 "Looper"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c5b4](0x1c5b4.c) | `FUN_0001c5b4` | 内部函数：作为内部辅助例程执行数据处理；调用 HierarchicalStateMachine::atomic::add、operator\_delete，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c5e6](0x1c5e6.c) | `HierarchicalStateMachine::Message::setTarget` | Message：设置 Target。 | 已注释 | — |
| [0x1c60a](0x1c60a.c) | `HierarchicalStateMachine::Message::Message` | 构造 Message 对象。 | 已注释 | — |
| [0x1c68e](0x1c68e.c) | `HierarchicalStateMachine::Message::Message` | 构造 Message 对象。 | 已注释 | — |
| [0x1c700](0x1c700.c) | `HierarchicalStateMachine::Mutex::Mutex` | 构造 Mutex 对象。 | 已注释 | — |
| [0x1c70e](0x1c70e.c) | `HierarchicalStateMachine::Mutex::~Mutex` | 析构 Mutex 对象。 | 已注释 | — |
| [0x1c71a](0x1c71a.c) | `HierarchicalStateMachine::Mutex::lock` | 获取互斥锁（pthread\_mutex\_lock）。 | 已注释 | — |
| [0x1c71e](0x1c71e.c) | `HierarchicalStateMachine::Mutex::unlock` | 释放互斥锁（pthread\_mutex\_unlock）。 | 已注释 | — |
| [0x1c722](0x1c722.c) | `HierarchicalStateMachine::Autolock::Autolock` | 构造 Autolock 对象。 | 已注释 | — |
| [0x1c732](0x1c732.c) | `HierarchicalStateMachine::Autolock::~Autolock` | 析构 Autolock 对象。 | 已注释 | — |
| [0x1c740](0x1c740.c) | `Semaphore::Semaphore` | 构造 Semaphore 对象。 | 已注释 | — |
| [0x1c750](0x1c750.c) | `Semaphore::Semaphore` | 构造 Semaphore 对象。 | 已注释 | — |
| [0x1c760](0x1c760.c) | `Semaphore::~Semaphore` | 析构 Semaphore 对象。 | 已注释 | — |
| [0x1c76c](0x1c76c.c) | `Semaphore::down` | 实现 down：处理相关业务逻辑；调用 Semaphore::down、sem\_wait，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c77a](0x1c77a.c) | `Semaphore::up` | 实现 up：处理相关业务逻辑；调用 Semaphore::up、sem\_post，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c788](0x1c788.c) | `HierarchicalStateMachine::Thread::callback` | 实现 callback：处理相关业务逻辑；调用 HierarchicalStateMachine::Thread::callback，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c794](0x1c794.c) | `HierarchicalStateMachine::Thread::~Thread` | 析构 Thread 对象。 | 已注释 | — |
| [0x1c7cc](0x1c7cc.c) | `HierarchicalStateMachine::Thread::~Thread` | 析构 Thread 对象。 | 已注释 | — |
| [0x1c7e0](0x1c7e0.c) | `HierarchicalStateMachine::Thread::start` | 调用 pthread\_create 创建线程。 | 已注释 | — |
| [0x1c810](0x1c810.c) | `HierarchicalStateMachine::Thread::join` | 实现 join：处理相关业务逻辑；调用 HierarchicalStateMachine::Thread::join、pthread\_join，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c82e](0x1c82e.c) | `HierarchicalStateMachine::Thread::id` | 读取并返回 this 偏移 4 处的字段。 | 已注释 | — |
| [0x1c832](0x1c832.c) | `HierarchicalStateMachine::Thread::yield` | 将调用转交给 sched\_yield，不传入参数。 | 已注释 | — |
| [0x1c836](0x1c836.c) | `HierarchicalStateMachine::Thread::setPriority` | Thread：设置 Priority。 | 已注释 | — |
| [0x1c850](0x1c850.c) | `HierarchicalStateMachine::Thread::setName` | 当前伪代码仅见 return 1，未见其他操作，实际返回约定待核。 | 已注释 | — |
| [0x1c854](0x1c854.c) | `HierarchicalStateMachine::WorkQueueImpl::WorkQueueThread::~WorkQueueThread` | 析构 WorkQueueThread 对象。 | 已注释 | — |
| [0x1c874](0x1c874.c) | `HierarchicalStateMachine::WorkQueueImpl::WorkQueueThread::~WorkQueueThread` | 析构 WorkQueueThread 对象。 | 已注释 | — |
| [0x1c888](0x1c888.c) | `HierarchicalStateMachine::WorkQueueImpl::shutdown` | 实现 shutdown：清理、释放相关资源或注销对象；调用 HierarchicalStateMachine::WorkQueueImpl::shutdown、Semaphore::up、Thread::join、operator\_delete\_\_，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c8f4](0x1c8f4.c) | `HierarchicalStateMachine::WorkQueue::start` | 实现 start：初始化、分配或创建对象并建立所需关联；调用 HierarchicalStateMachine::WorkQueue::start、operator\_new\_\_、Thread::start，操作全局量 PTR\_\_WorkQueueThread\_0002eed4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1c96c](0x1c96c.c) | `HierarchicalStateMachine::WorkQueue::shutdown` | 从首参数 +4 取出转发对象，保留 r1 至 r3，经 0x181b0 尾跳到 HierarchicalStateMachine::WorkQueueImpl::shutdown()，本件目标 0x1c888。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x1c974](0x1c974.c) | `HierarchicalStateMachine::WorkQueue::setName` | WorkQueue：设置 名称。 | 已注释 | — |
| [0x1c9b8](0x1c9b8.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>::shared_ptr` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1c9d0](0x1c9d0.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>::putRef` | 实现 putRef：设置、写入或发送数据；调用 atomic::add、operator\_delete，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ca10](0x1ca10.c) | `std::_Deque_base<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>::_Deque_base` | 构造 \_Deque\_base 对象。 | 已注释 | — |
| [0x1ca92](0x1ca92.c) | `std::_Deque_base<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>::~_Deque_base` | 析构 \_Deque\_base 对象。 | 已注释 | — |
| [0x1cab8](0x1cab8.c) | `std::operator-` | 实现 operator-：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1cadc](0x1cadc.c) | `std::deque<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>::_M_push_back_aux<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>const&>` | 实现 \_M\_push\_back\_aux&lt;HierarchicalStateMachine::shared\_ptr&lt;HierarchicalStateMachine::WorkItem&gt;const&amp;&gt;：设置、写入或发送数据；调用 HierarchicalStateMachine::shared\_ptr&lt;HierarchicalStateMachine::WorkItem&gt; const&amp;&gt;、HierarchicalStateMachine::shared\_ptr&lt;HierarchicalStateMachine:… | 已确认（静态）、重点复核 | — |
| [0x1cbf0](0x1cbf0.c) | `HierarchicalStateMachine::WorkQueue::queueWork` | 实现 queueWork：处理相关业务逻辑；调用 HierarchicalStateMachine::WorkQueue::queueWork、Autolock::Autolock、HierarchicalStateMachine::shared\_ptr&lt;HierarchicalStateMachine::WorkItem&gt;const&amp;&gt;、atomic::add、Autolock::\~Autolock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1cc4a](0x1cc4a.c) | `HierarchicalStateMachine::WorkQueueImpl::WorkQueueThread::run` | 实现 run：解析输入并执行相应处理流程；调用 HierarchicalStateMachine::WorkQueueImpl::WorkQueueThread::run、Semaphore::down、Autolock::Autolock、shared\_ptr、putRef，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1cd1e](0x1cd1e.c) | `std::_Destroy_aux<false>::__destroy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>*>` | 实现 \_\_destroy&lt;HierarchicalStateMachine::shared\_ptr&lt;HierarchicalStateMachine::WorkItem&gt;\*&gt;：清理、释放相关资源或注销对象；调用 HierarchicalStateMachine::shared\_ptr&lt;HierarchicalStateMachine::WorkItem&gt;\*&gt;、putRef，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1cd34](0x1cd34.c) | `std::deque<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>::~deque` | 析构 deque 对象。 | 已注释 | — |
| [0x1cdb4](0x1cdb4.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkQueueImpl>::putRef` | 实现 putRef：设置、写入或发送数据；调用 atomic::add、operator\_delete、\_\_android\_log\_print、Mutex::\~Mutex、Semaphore::\~Semaphore，使用字符串 "Workqueue went out of scope without calling s…"，并访问全局量 DAT\_0001d71c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1ce28](0x1ce28.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkQueueImpl>::operator=` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1ce4c](0x1ce4c.c) | `HierarchicalStateMachine::WorkQueue::WorkQueue` | 构造 WorkQueue 对象。 | 已注释 | — |
| [0x1ceb6](0x1ceb6.c) | `HierarchicalStateMachine::WorkQueue::~WorkQueue` | 析构 WorkQueue 对象。 | 已注释 | — |
| [0x1cec2](0x1cec2.c) | `HierarchicalStateMachine::WorkQueue::WorkQueue` | 构造 WorkQueue 对象。 | 已注释 | — |
| [0x1cf34](0x1cf34.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
